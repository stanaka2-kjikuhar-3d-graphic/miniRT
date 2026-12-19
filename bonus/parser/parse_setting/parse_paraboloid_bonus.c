/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_paraboloid_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 20:37:29 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "loader_bonus.h"
#include "logger_bonus.h"

#include "./parse_setting_private_bonus.h"

#define REQUIRED_COUNT 5

static bool	parse_paraboloid_required(\
				char const **elements, t_object_input *input);
static bool	parse_paraboloid_optional(\
				char const **optional_elements, t_object_input *input);

bool	parse_paraboloid(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count < REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_PB);
		return (false);
	}
	input->type = PARABOLOID_INPUT;
	if (!parse_paraboloid_required(elements, &(input->object)) \
		|| !parse_paraboloid_optional(\
				elements + REQUIRED_COUNT, &(input->object)))
	{
		return (false);
	}
	return (true);
}

static bool	parse_paraboloid_required(\
	char const **elements, t_object_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] = bind_required_field(REQUIRED_COORDINATE, \
					&(input->property.coordinate));
	fields[1] = bind_required_field(REQUIRED_DIR, \
					&(input->property.dir));
	fields[2] = bind_required_field(REQUIRED_COEFFICIENT, \
					&(input->property.paraboloid.quadratic_coefficient));
	fields[3] = bind_required_field(REQUIRED_HEIGHT, \
					&(input->property.paraboloid.height));
	fields[4] = bind_required_field(REQUIRED_COLOR, \
					&(input->material.albedo));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}

static bool	parse_paraboloid_optional(\
	char const **optional_elements, t_object_input *input)
{
	t_optional_field	fields[OPTIONAL_FIELD_COUNT];

	init_optional_fields(fields);
	bind_material_fields(fields, &(input->material));
	bind_optional_field(fields, OPTIONAL_CHECKER_COUNT_U_EVEN, \
							&(input->property.checker_count.u));
	bind_optional_field(fields, OPTIONAL_CHECKER_COUNT_V, \
							&(input->property.checker_count.v));
	if (!parse_optional_fields(optional_elements, fields))
		return (false);
	input->material.pattern_type = get_pattern_type(optional_elements);
	input->material.normal_type = get_normal_type(optional_elements);
	return (true);
}
