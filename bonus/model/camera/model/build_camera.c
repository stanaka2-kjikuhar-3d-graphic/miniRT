/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_camera.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 15:48:08 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 07:25:13 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ft_math.h"

#include "vector.h"
#include "camera.h"
#include "camera_space.h"
#include "viewport.h"

#include "../camera_private.h"

void	build_camera(void)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	if (camera->dirty_flags & DIRTY_CAMERA_COORDINATE)
		camera->model.coordinate = to_camera_space(camera->property.coordinate);
	if (camera->dirty_flags & DIRTY_CAMERA_DIR)
	{
		camera->model.dir = camera->property.dir;
		camera->model.right = calc_camera_right(camera->property.yaw);
		camera->model.up \
			= calc_camera_up(camera->model.right, camera->model.dir);
	}
	if (camera->dirty_flags & DIRTY_CAMERA_FOV)
	{
		camera->model.fov = camera->property.fov;
		set_viewport_fov(camera->model.fov);
	}
	camera->dirty_flags = 0U;
}
