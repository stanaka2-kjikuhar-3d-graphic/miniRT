/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_ratate_action.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:50:57 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 06:32:27 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "viewport.h"

#include "../../controller_private.h"

void	camera_rotate_action(enum e_camera_action action, float delta)
{
	if (action == CAMERA_ACTION_ROTATE_PITCH)
		create_camera_pitch_shift_event(delta);
	else if (action == CAMERA_ACTION_ROTATE_YAW)
		create_camera_yaw_shift_event(delta);
	refresh_viewport();
}
