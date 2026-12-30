/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_ratate_action_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:50:57 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "viewport_bonus.h"

#include "../../controller_private_bonus.h"

void	camera_rotate_action(enum e_camera_action action, float delta)
{
	if (action == CAMERA_ACTION_ROTATE_PITCH)
		create_camera_pitch_event(delta);
	else if (action == CAMERA_ACTION_ROTATE_YAW)
		create_camera_yaw_event(delta);
	refresh_viewport();
}
