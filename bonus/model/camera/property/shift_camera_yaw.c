/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shift_camera_yaw.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 15:46:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:15:41 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

#include "../camera_private.h"

void	shift_camera_yaw(float degree)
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
