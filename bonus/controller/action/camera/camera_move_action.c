/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_move_action.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:32:04 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 06:32:18 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"
#include "viewport.h"

#include "../controller_private.h"

void	camera_move_action(enum e_camera_action action)
{
	t_camera const	*camera;
	t_vec3			move;

	camera = get_camera();
	move = vec3(0, 0, 0);
	if (action == CAMERA_ACTION_MOVE_FORWARD)
		move = camera->model.dir;
	else if (action == CAMERA_ACTION_MOVE_BACK)
		move = vec3_scale(-1, camera->model.dir);
	else if (action == CAMERA_ACTION_MOVE_RIGHT)
		move = camera->model.right;
	else if (action == CAMERA_ACTION_MOVE_LEFT)
		move = vec3_scale(-1, camera->model.right);
	else if (action == CAMERA_ACTION_MOVE_UP)
		move = camera->model.up;
	else if (action == CAMERA_ACTION_MOVE_DOWN)
		move = vec3_scale(-1, camera->model.up);
	create_camera_coordinate_event(vec3_add(camera->property.coordinate, move));
	refresh_viewport();
}
