/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_cylinder.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 20:25:01 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 18:03:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "loader.h"
#include "loader_object.h"
#include "logger.h"

#include "./parse_setting_private.h"

#define REQUIRED_COUNT 5

static bool	parse_cylinder_required(\
				char const **elements, t_cylinder_input *input);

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
	if (!parse_cylinder_required(elements, &(input->cylinder)))
	{
		return (false);
	}
	return (true);
}

static bool	parse_cylinder_required(\
	char const **elements, t_cylinder_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] = bind_required_field(REQUIRED_COORDINATE, \
					&(input->cylinder.center));
	fields[1] = bind_required_field(REQUIRED_DIR, \
					&(input->cylinder.dir));
	fields[2] = bind_required_field(REQUIRED_DIAMETER, \
					&(input->cylinder.radius));
	fields[3] = bind_required_field(REQUIRED_HALF_HEIGHT, \
					&(input->cylinder.half_height));
	fields[4] = bind_required_field(REQUIRED_COLOR, &(input->material.albedo));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
