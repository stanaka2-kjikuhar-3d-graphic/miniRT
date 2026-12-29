/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_settings_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/09 22:43:09 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:39:59 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdlib.h>

#include <ft_lst.h>
#include <ft_string.h>

#include "logger_bonus.h"
#include "loader_bonus.h"

#include "./parse_settings_private_bonus.h"
#include "../parser_private_bonus.h"

static bool	parse_line(char *line, bool *used, t_list **scene_input);
static bool	parse_setting(\
				char const **elements, bool *used, t_scene_input *input);
static bool	validate_required_setting(bool const *used);

static const t_setting_parser	g_setting_parsers[SETTING_ID_COUNT] = {\
	[SETTING_AMBIENT] = {"A", \
		ERROR_ID_NO_AMBIENT, ERROR_ID_DUP_AMBIENT, parse_ambient_light}, \
	[SETTING_CAMERA] = {"C", \
		ERROR_ID_NO_CAMERA, ERROR_ID_DUP_CAMERA, parse_camera}, \
	[SETTING_LIGHT] = {"L", \
		ERROR_ID_NO_LIGHT, ERROR_ID_DUP_LIGHT, parse_point_light}, \
	[SETTING_POINT_LIGHT] = {"pL", NULL, NULL, parse_point_light}, \
	[SETTING_SPOT_LIGHT] = {"sL", NULL, NULL, parse_spot_light}, \
	[SETTING_DIRECTIONAL_LIGHT] = {"dL", NULL, NULL, parse_directional_light}, \
	[SETTING_SPHERE] = {"sp", NULL, NULL, parse_sphere}, \
	[SETTING_PLANE] = {"pl", NULL, NULL, parse_plane}, \
	[SETTING_CYLINDER] = {"cy", NULL, NULL, parse_cylinder}, \
	[SETTING_CONE] = {"co", NULL, NULL, parse_cone}, \
	[SETTING_HYPERBOLOID] = {"hb", NULL, NULL, parse_hyperboloid}, \
	[SETTING_PARABOLOID] = {"pb", NULL, NULL, parse_paraboloid} \
};

bool	parse_settings(t_list **line_list, t_list **scene_input)
{
	char	*line;
	size_t	line_number;
	bool	used[SETTING_ID_COUNT];

	line_number = 0;
	ft_bzero(used, sizeof(used));
	while (*line_list != NULL)
	{
		line = ft_lst_pop_front(line_list);
		set_log_line(++line_number, line);
		if (!is_blank_line(line) && !is_comment_line(line)
			&& !parse_line(line, used, scene_input))
		{
			free(line);
			return (false);
		}
		free(line);
	}
	return (validate_required_setting(used));
}

static bool	parse_line(char *line, bool *used, t_list **scene_input)
{
	t_scene_input	*input;
	char			**elements;

	input = malloc(sizeof(t_scene_input));
	if (input == NULL || !ft_lst_push_back(scene_input, input))
	{
		print_log_errno(LOG_ERROR);
		free(input);
		return (false);
	}
	elements = ft_split_set(line, " \f\r\t\v");
	if (elements == NULL)
	{
		print_log_errno(LOG_ERROR);
		return (false);
	}
	if (!parse_setting((char const **)elements, used, input))
	{
		free_split(elements);
		return (false);
	}
	free_split(elements);
	return (true);
}

static bool	parse_setting(\
	char const **elements, bool *used, t_scene_input *input)
{
	enum e_setting	idx;

	idx = 0;
	while (idx < SETTING_ID_COUNT)
	{
		if (is_setting_id(g_setting_parsers[idx].id, elements[0]))
			break ;
		++idx;
	}
	if (idx == SETTING_ID_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_ID_UNKNOWN);
		return (false);
	}
	if (used[idx] == true && g_setting_parsers[idx].dup_err != NULL)
	{
		print_log_line(LOG_ERROR, g_setting_parsers[idx].dup_err);
		return (false);
	}
	used[idx] = true;
	return (g_setting_parsers[idx].parse(elements + 1, input));
}

static bool	validate_required_setting(bool const *used)
{
	enum e_setting	idx;

	idx = 0;
	while (idx < SETTING_ID_COUNT)
	{
		if (used[idx] == false \
			&& g_setting_parsers[idx].missing_err != NULL)
		{
			print_log_msg(LOG_ERROR, g_setting_parsers[idx].missing_err);
			return (false);
		}
		++idx;
	}
	return (true);
}
