/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   change_camera_fov_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/04 20:53:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config_bonus.h"
#include "camera_bonus.h"

#include "../camera_private_bonus.h"

void	change_camera_fov(float degree)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	if (camera->property.fov + degree <= EPSILON \
		|| 180.0f - EPSILON <= camera->property.fov + degree)
	{
		return ;
	}
	camera->property.fov = camera->property.fov + degree;
	set_camera_dirty_flags(DIRTY_CAMERA_FOV);
}
