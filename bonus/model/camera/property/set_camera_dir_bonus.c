/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_dir_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 03:46:13 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ft_math.h"

#include "camera_bonus.h"
#include "vector_bonus.h"

#include "../camera_private_bonus.h"

void	set_camera_dir(t_vec3 dir)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->property.dir = dir;
	camera->property.pitch = asinf(camera->property.dir.z) * (float)RAD_TO_DEG;
	if (camera->property.pitch != 90.0f)
	{
		camera->property.yaw = atan2f(camera->property.dir.x, \
									camera->property.dir.y) * (float)RAD_TO_DEG;
	}
	set_camera_dirty_flags(DIRTY_CAMERA_DIR);
}
