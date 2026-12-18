/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shift_camera_pitch.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 15:46:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:15:02 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

#include "../camera_private.h"

void	shift_camera_pitch(float degree)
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
