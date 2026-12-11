/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_plane.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 20:22:24 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 18:03:37 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "loader.h"
#include "loader_object.h"
#include "logger.h"

#include "./parse_setting_private.h"

#define REQUIRED_COUNT 3

static bool	parse_plane_required(\
				char const **elements, t_plane_input *input);

bool	parse_plane(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count != REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_PL);
		return (false);
	}
	input->type = PLANE_INPUT;
	if (!parse_plane_required(elements, &(input->plane)))
	{
		return (false);
	}
	return (true);
}

static bool	parse_plane_required(\
	char const **elements, t_plane_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] \
		= bind_required_field(REQUIRED_COORDINATE, &(input->plane.center));
	fields[1] = bind_required_field(REQUIRED_NORMAL, &(input->plane.normal));
	fields[2] = bind_required_field(REQUIRED_COLOR, &(input->material.albedo));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
