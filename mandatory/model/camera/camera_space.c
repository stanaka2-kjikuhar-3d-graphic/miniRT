/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_space.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 08:13:40 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 08:18:04 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "vector.h"
#include "camera.h"

static t_vec3	g_camera_origin;

void	set_camera_space(void)
{
	g_camera_origin = get_camera()->property.coordinate;
}

t_vec3	to_camera_space(t_vec3 world_coordinate)
{
	return (vec3_sub(world_coordinate, g_camera_origin));
}

bool	check_camera_space_diff(void)
{
	t_vec3	diff;

	diff = vec3_sub(get_camera()->property.coordinate, g_camera_origin);
	return (vec3_length(diff) > 1000.0f);
}
