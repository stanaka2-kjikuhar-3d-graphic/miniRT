/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_fov_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 04:16:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "config_bonus.h"
#include "camera_bonus.h"

#include "../camera_private_bonus.h"

void	set_camera_fov(float fov)
{
	t_camera	*camera;

	if (fov <= EPSILON || 180.0f - EPSILON <= fov)
		return ;
	camera = get_mutable_camera();
	camera->property.fov = fov;
	set_camera_dirty_flags(DIRTY_CAMERA_FOV);
}
