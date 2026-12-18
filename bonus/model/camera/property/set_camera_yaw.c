/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_yaw.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 03:46:10 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 03:47:22 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

#include "../camera_private.h"

void	set_camera_yaw(float yaw)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	if (yaw <= -180.0f)
		yaw += 360.0f;
	else if (180.0f < yaw)
		yaw -= 360.0f;
	camera->property.yaw = yaw;
	camera->property.dir \
		= calc_camera_dir(camera->property.pitch, camera->property.yaw);
	set_camera_dirty_flags(DIRTY_CAMERA_DIR);
}
