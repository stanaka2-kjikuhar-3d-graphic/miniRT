/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_spot_light.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/29 04:26:53 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/13 21:20:44 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "logger.h"
#include "loader.h"
#include "loader_light.h"

#include "./parse_setting_private.h"

#define REQUIRED_COUNT 5

static bool	parse_spot_light_required(\
				char const **elements, t_light_input *input);

bool	parse_spot_light(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count != REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_SPOT_LIGHT);
		return (false);
	}
	input->type = SPOT_LIGHT_INPUT;
	if (!parse_spot_light_required(elements, &(input->light)))
		return (false);
	return (true);
}

static bool	parse_spot_light_required(\
	char const **elements, t_light_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] \
		= bind_required_field(REQUIRED_COORDINATE, &(input->spot_light.pos));
	fields[1] = bind_required_field(REQUIRED_BRIGHTNESS, &(input->brightness));
	fields[2] = bind_required_field(REQUIRED_COLOR, &(input->color));
	fields[3] = bind_required_field(REQUIRED_DIR, &(input->spot_light.dir));
	fields[4] \
		= bind_required_field(REQUIRED_ANGLE, &(input->spot_light.outer_angle));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
