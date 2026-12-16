/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_coordinate_system.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 04:55:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 05:26:57 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "vector.h"
#include "camera.h"

static t_vec3	g_camera_origin;

bool	check_camera_coordinate_system_diff(void)
{
	t_vec3	diff;

	diff = vec3_sub(get_camera()->model.coordinate, g_camera_origin);
	return (vec3_length(diff) > 1000.0f);
}

t_vec3	calc_camera_coordinate_system_move(void)
{
	t_vec3	move;

	move = vec3_sub(g_camera_origin, get_camera()->model.coordinate);
	return (move);
}

void	renew_camera_coordinate_system(void)
{
	g_camera_origin = get_camera()->model.coordinate;
}
