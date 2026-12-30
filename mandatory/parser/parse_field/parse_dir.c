/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_dir.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/11 23:37:14 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/30 17:57:57 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "config.h"
#include "vector.h"
#include "logger.h"

#include "../parser_private.h"

bool	parse_dir(char const *element, t_vec3 *dir)
{
	float	length;

	if (!parse_vec3(element, dir))
		return (false);
	length = vec3_length(*dir);
	if (length < 1.0f - NORMALIZED_EPSILON \
		|| 1.0f + NORMALIZED_EPSILON < length)
	{
		print_log_field(LOG_ERROR, ERROR_MUST_BE_NORMALIZED);
		return (false);
	}
	*dir = vec3_normalize(*dir);
	return (true);
}
