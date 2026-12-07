/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_sphere.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 20:17:38 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/08 07:01:37 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "loader.h"
#include "loader_object.h"
#include "logger.h"

#include "./parse_setting_private.h"

#define REQUIRED_COUNT 3

static bool	parse_sphere_required(\
				char const **elements, t_sphere_input *input);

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
	if (!parse_sphere_required(elements, &(input->sphere)))
	{
		return (false);
	}
	return (true);
}

static bool	parse_sphere_required(\
	char const **elements, t_sphere_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] \
		= bind_required_field(REQUIRED_COORDINATE, &(input->sphere.center));
	fields[1] \
		= bind_required_field(REQUIRED_DIAMETER, &(input->sphere.radius));
	fields[2] = bind_required_field(REQUIRED_COLOR, &(input->material.albedo));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
