/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_zoom_action_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:24:48 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "viewport_bonus.h"

#include "../../controller_private_bonus.h"

void	camera_zoom_action(enum e_camera_action action)
{
	if (action == CAMERA_ACTION_ZOOM_IN)
		create_camera_fov_event(-1.0f);
	else if (action == CAMERA_ACTION_ZOOM_OUT)
		create_camera_fov_event(1.0f);
	refresh_viewport();
}
