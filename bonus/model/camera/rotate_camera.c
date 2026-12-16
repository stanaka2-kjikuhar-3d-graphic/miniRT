/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_camera.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 15:46:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 22:04:12 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

#include "./camera_private.h"

void	rotate_camera_pitch(float degree)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->model.pitch += degree;
	if (camera->model.pitch <= -90.0f)
		camera->model.pitch = -90.0f;
	else if (camera->model.pitch >= 90.0f)
		camera->model.pitch = 90.0f;
	camera->model.dir \
		= calc_camera_dir(camera->model.pitch, camera->model.yaw);
	camera->model.right = calc_camera_right(camera->model.yaw);
	camera->model.up = calc_camera_up(camera->model.right, camera->model.dir);
}

void	rotate_camera_yaw(float degree)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->model.yaw += degree;
	if (camera->model.yaw <= -180.0f)
		camera->model.yaw += 360.0f;
	else if (180.0f < camera->model.yaw)
		camera->model.yaw -= 360.0f;
	camera->model.dir = calc_camera_dir(camera->model.pitch, camera->model.yaw);
	camera->model.right = calc_camera_right(camera->model.yaw);
	camera->model.up = calc_camera_up(camera->model.right, camera->model.dir);
}
