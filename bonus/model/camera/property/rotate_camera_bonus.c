/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_camera_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 15:46:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera_bonus.h"

#include "../camera_private_bonus.h"

void	rotate_camera_pitch(float degree)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->property.pitch += degree;
	if (camera->property.pitch <= -90.0f)
		camera->property.pitch = -90.0f;
	else if (camera->property.pitch >= 90.0f)
		camera->property.pitch = 90.0f;
	camera->property.dir \
		= calc_camera_dir(camera->property.pitch, camera->property.yaw);
	set_camera_dirty_flags(DIRTY_CAMERA_DIR);
}

void	rotate_camera_yaw(float degree)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->property.yaw += degree;
	if (camera->property.yaw <= -180.0f)
		camera->property.yaw += 360.0f;
	else if (180.0f < camera->property.yaw)
		camera->property.yaw -= 360.0f;
	camera->property.dir \
		= calc_camera_dir(camera->property.pitch, camera->property.yaw);
	set_camera_dirty_flags(DIRTY_CAMERA_DIR);
}
