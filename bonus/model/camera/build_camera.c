/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_camera.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 15:48:08 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 21:56:20 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ft_math.h"

#include "vector.h"
#include "camera.h"

#include "./camera_private.h"

void	build_camera(void)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->model.coordinate = camera->property.coordinate;
	camera->model.dir = camera->property.dir;
	camera->model.fov = camera->property.fov;
	camera->model.pitch = asinf(camera->model.dir.z) * (float)RAD_TO_DEG;
	camera->model.yaw \
		= atan2f(camera->model.dir.x, camera->model.dir.y) * (float)RAD_TO_DEG;
	camera->model.right = calc_camera_right(camera->model.yaw);
	camera->model.up = calc_camera_up(camera->model.right, camera->model.dir);
}
