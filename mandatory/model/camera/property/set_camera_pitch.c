/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_pitch.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 03:44:02 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 03:45:37 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

#include "../camera_private.h"

void	set_camera_pitch(float pitch)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	if (pitch <= -90.0f)
		pitch = -90.0f;
	else if (pitch >= 90.0f)
		pitch = 90.0f;
	camera->property.pitch = pitch;
	camera->property.dir \
		= calc_camera_dir(camera->property.pitch, camera->property.yaw);
	set_camera_dirty_flags(DIRTY_CAMERA_DIR);
}
