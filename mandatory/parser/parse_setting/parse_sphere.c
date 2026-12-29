/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_sphere.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 20:17:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "config.h"
#include "loader.h"
#include "logger.h"
#include "color.h"
#include "material.h"

#include "./parse_setting_private.h"

#define REQUIRED_COUNT 3

static bool	parse_sphere_required(\
				char const **elements, t_object_input *input);

bool	parse_sphere(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count != REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_SP);
		return (false);
	}
	input->type = SPHERE_INPUT;
	init_object_input_defaults(&(input->object));
	return (parse_sphere_required(elements, &(input->object)));
}

static bool	parse_sphere_required(\
	char const **elements, t_object_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] = bind_required_field(REQUIRED_COORDINATE, \
					&(input->property.coordinate));
	fields[1] = bind_required_field(REQUIRED_DIAMETER, \
					&(input->property.sphere.radius));
	fields[2] = bind_required_field(REQUIRED_COLOR, &(input->material.albedo));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}

void	init_object_input_defaults(t_object_input *input)
{
	input->material.pattern_type = PATTERN_SOLID;
	input->material.normal_type = NORMAL_OBJECT;
	input->material.texture_id.is_valid = false;
	input->material.bump_map_id.is_valid = false;
	input->material.normal_map_id.is_valid = false;
	input->material.checker.color1 = (t_color){.r = 0, .g = 0, .b = 0};
	input->material.checker.color2 = (t_color){.r = 1, .g = 1, .b = 1};
	input->material.directx_normal_map = false;
	input->material.metalness = false;
	input->material.bump_strength = DEFAULT_BUMP_STRENGTH;
	input->material.shininess = DEFAULT_SHININESS;
	input->material.reflectivity = DEFAULT_REFLECTIVITY;
	input->material.ior = DEFAULT_IOR;
	input->property.checker_count.u = DEFAULT_CHECKER_COUNT;
	input->property.checker_count.v = DEFAULT_CHECKER_COUNT;
}
