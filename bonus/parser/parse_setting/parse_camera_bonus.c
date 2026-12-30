/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_camera_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 20:09:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "logger_bonus.h"
#include "loader_bonus.h"

#include "./parse_setting_private_bonus.h"

#define REQUIRED_COUNT 3

static bool	parse_camera_required(char const **elements, t_camera_input *input);

bool	parse_camera(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count != REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_CAMERA);
		return (false);
	}
	input->type = CAMERA_INPUT;
	if (!parse_camera_required(elements, &(input->camera)))
		return (false);
	return (true);
}

static bool	parse_camera_required(char const **elements, t_camera_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] = bind_required_field(\
					REQUIRED_COORDINATE, &(input->property.coordinate));
	fields[1] = bind_required_field(REQUIRED_DIR, &(input->property.dir));
	fields[2] = bind_required_field(REQUIRED_FOV, &(input->property.fov));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
