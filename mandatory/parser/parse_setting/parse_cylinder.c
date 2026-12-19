/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_cylinder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 20:25:01 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:31:36 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "loader.h"
#include "logger.h"

#include "./parse_setting_private.h"

#define REQUIRED_COUNT 5

static bool	parse_cylinder_required(\
				char const **elements, t_object_input *input);

bool	parse_cylinder(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count != REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_CY);
		return (false);
	}
	input->type = CYLINDER_INPUT;
	init_object_input_defaults(&(input->object));
	return (parse_cylinder_required(elements, &(input->object)));
}

static bool	parse_cylinder_required(\
	char const **elements, t_object_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] = bind_required_field(REQUIRED_COORDINATE, \
					&(input->property.coordinate));
	fields[1] = bind_required_field(REQUIRED_DIR, \
					&(input->property.dir));
	fields[2] = bind_required_field(REQUIRED_DIAMETER, \
					&(input->property.cylinder.radius));
	fields[3] = bind_required_field(REQUIRED_HALF_HEIGHT, \
					&(input->property.cylinder.half_height));
	fields[4] = bind_required_field(REQUIRED_COLOR, &(input->material.albedo));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
