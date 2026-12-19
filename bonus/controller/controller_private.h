/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   controller_private.h                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:23:09 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 14:49:08 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTROLLER_PRIVATE_H
# define CONTROLLER_PRIVATE_H

# include <stdbool.h>

# include "vector.h"
# include "scene_graph.h"
# include "controller.h"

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

void	camera_move_action(enum e_camera_action action);
void	camera_zoom_action(enum e_camera_action action);
void	camera_rotate_action(enum e_camera_action action, float delta);

void	create_camera_coordinate_event(t_vec3 coordinate);
void	create_camera_translate_event(t_vec3 delta);
void	create_camera_fov_event(float fov);
void	create_camera_fov_shift_event(float delta);
void	create_camera_pitch_event(float pitch);
void	create_camera_pitch_shift_event(float delta);
void	create_camera_yaw_event(float yaw);
void	create_camera_yaw_shift_event(float delta);
void	create_camera_dir_event(t_vec3 dir);

void	create_object_coordinate_event(t_scene_node_id id, t_vec3 coordinate);
void	create_object_translate_event(t_scene_node_id id, t_vec3 delta);
void	create_object_dir_event(t_scene_node_id id, t_vec3 dir);
void	create_object_yaw_event(t_scene_node_id id, float yaw);
void	create_object_yaw_shift_event(t_scene_node_id id, float delta);
void	create_light_coordinate_event(t_scene_node_id id, t_vec3 coordinate);
void	create_light_translate_event(t_scene_node_id id, t_vec3 delta);
void	create_light_dir_event(t_scene_node_id id, t_vec3 dir);
void	create_light_brightness_event(t_scene_node_id id, float brightness);
void	create_light_color_event(t_scene_node_id id, t_color color);
void	create_light_spot_angle_event(t_scene_node_id id, float angle);

void	debug_move_action(int keycode);

bool	sub_window_action(t_window_ctx *ctx);
bool	sub_window_create_action(t_window_ctx *ctx);
void	sub_window_destroy_action(t_window_ctx *ctx);

#endif
