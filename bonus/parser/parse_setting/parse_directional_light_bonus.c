/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_directional_light_bonus.c                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/31 16:58:59 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "logger_bonus.h"
#include "loader_bonus.h"

#include "./parse_setting_private_bonus.h"

#define REQUIRED_COUNT 3

static bool	parse_directional_light_required(\
				char const **elements, t_light_input *input);

bool	parse_directional_light(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count != REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_DIRECTIONAL_LIGHT);
		return (false);
	}
	input->type = DIRECTIONAL_LIGHT_INPUT;
	if (!parse_directional_light_required(elements, &(input->light)))
		return (false);
	return (true);
}

static bool	parse_directional_light_required(\
	char const **elements, t_light_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] = bind_required_field(REQUIRED_DIR, &(input->property.dir));
	fields[1] = bind_required_field(REQUIRED_BRIGHTNESS, \
					&(input->property.brightness));
	fields[2] = bind_required_field(REQUIRED_COLOR, &(input->property.color));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
