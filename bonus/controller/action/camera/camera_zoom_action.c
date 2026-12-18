/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camera_zoom_action.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 14:24:48 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 06:32:58 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "viewport.h"

#include "../../controller_private.h"

void	camera_zoom_action(enum e_camera_action action)
{
	if (action == CAMERA_ACTION_ZOOM_IN)
		create_camera_fov_shift_event(-1.0f);
	else if (action == CAMERA_ACTION_ZOOM_OUT)
		create_camera_fov_shift_event(1.0f);
	refresh_viewport();
}
