/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   controller_private_bonus.h                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:23:09 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:17:40 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTROLLER_PRIVATE_BONUS_H
# define CONTROLLER_PRIVATE_BONUS_H

# include <stdbool.h>

# include "vector_bonus.h"
# include "controller_bonus.h"

enum e_camera_action
{
	CAMERA_ACTION_MOVE_FORWARD,
	CAMERA_ACTION_MOVE_BACK,
	CAMERA_ACTION_MOVE_RIGHT,
	CAMERA_ACTION_MOVE_LEFT,
	CAMERA_ACTION_MOVE_UP,
	CAMERA_ACTION_MOVE_DOWN,
	CAMERA_ACTION_ZOOM_IN,
	CAMERA_ACTION_ZOOM_OUT,
	CAMERA_ACTION_ROTATE_PITCH,
	CAMERA_ACTION_ROTATE_YAW
};

int		loop_hook(void *param);

int		expose_hook(void *param);
int		key_press_hook(int keycode, void *param);
int		key_release_hook(int keycode, void *param);
int		button_press_hook(int button, int x, int y, void *param);
int		button1_motion_hook(int x, int y, void *param);

void	camera_move_action(enum e_camera_action action);
void	camera_zoom_action(enum e_camera_action action);
void	camera_rotate_action(enum e_camera_action action, float delta);

void	create_camera_coordinate_event(t_vec3 coordinate);
void	create_camera_translate_event(t_vec3 delta);
void	create_camera_fov_event(float fov);
void	create_camera_pitch_event(float pitch);
void	create_camera_yaw_event(float yaw);

#endif
