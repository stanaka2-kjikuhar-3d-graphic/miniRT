/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_move_action_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:32:04 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:48:42 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera_bonus.h"
#include "viewport_bonus.h"
#include "vector_bonus.h"

#include "../../controller_private_bonus.h"

void	camera_move_action(enum e_camera_action action)
{
	t_camera const	*camera;
	t_vec3			delta;

	camera = get_camera();
	delta = vec3(0, 0, 0);
	if (action == CAMERA_ACTION_MOVE_FORWARD)
		delta = camera->model.dir;
	else if (action == CAMERA_ACTION_MOVE_BACK)
		delta = vec3_scale(-1, camera->model.dir);
	else if (action == CAMERA_ACTION_MOVE_RIGHT)
		delta = camera->model.right;
	else if (action == CAMERA_ACTION_MOVE_LEFT)
		delta = vec3_scale(-1, camera->model.right);
	else if (action == CAMERA_ACTION_MOVE_UP)
		delta = camera->model.up;
	else if (action == CAMERA_ACTION_MOVE_DOWN)
		delta = vec3_scale(-1, camera->model.up);
	create_camera_translate_event(delta);
	refresh_viewport();
}
