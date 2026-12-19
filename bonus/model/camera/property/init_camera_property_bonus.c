/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_camera_property_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 21:49:05 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>

#include "ft_math.h"

#include "camera_bonus.h"

#include "../camera_private_bonus.h"

void	init_camera_property(t_camera_property const *property)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	camera->property = *property;
	camera->property.pitch = asinf(camera->property.dir.z) * (float)RAD_TO_DEG;
	camera->property.yaw = atan2f(camera->property.dir.x, \
								camera->property.dir.y) * (float)RAD_TO_DEG;
	set_camera_dirty_flags(DIRTY_CAMERA_ALL_FLAGS);
}
