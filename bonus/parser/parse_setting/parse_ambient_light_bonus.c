/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_ambient_light_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 14:06:28 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "logger_bonus.h"
#include "loader_bonus.h"

#include "./parse_setting_private_bonus.h"

#define REQUIRED_COUNT 2

static bool	parse_ambient_light_required(\
				char const **elements, t_light_input *input);

bool	parse_ambient_light(char const **elements, t_scene_input *input)
{
	size_t	count;

	count = count_split(elements);
	if (count != REQUIRED_COUNT)
	{
		print_log_line(LOG_ERROR, ERROR_FIELDS_COUNT);
		print_log_hint(LOG_ERROR, HINT_AMBIENT);
		return (false);
	}
	input->type = AMBIENT_LIGHT_INPUT;
	if (!parse_ambient_light_required(elements, &(input->light)))
		return (false);
	return (true);
}

static bool	parse_ambient_light_required(\
	char const **elements, t_light_input *input)
{
	t_required_field	fields[REQUIRED_COUNT];

	fields[0] = bind_required_field(REQUIRED_BRIGHTNESS, \
					&(input->property.brightness));
	fields[1] = bind_required_field(REQUIRED_COLOR, &(input->property.color));
	return (parse_required_fields(elements, fields, REQUIRED_COUNT));
}
