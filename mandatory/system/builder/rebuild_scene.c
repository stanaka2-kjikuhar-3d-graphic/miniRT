/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rebuild_scene.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 12:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"
#include "object.h"
#include "light.h"
#include "flat_list.h"
#include "builder.h"

#include "./builder_private.h"

bool	rebuild_scene(void)
{
	t_light_id	light_id;
	t_object_id	object_id;

	build_camera_space();
	if (pop_camera_build_task())
		build_camera();
	while (pop_light_build_task(&light_id))
		build_light(light_id);
	while (pop_object_build_task(&object_id))
	{
		if (!build_object(object_id))
			return (false);
		if (get_object(object_id)->in_bvh)
		{
			unset_in_bvh(object_id);
			if (!add_flat_list(object_id))
				return (false);
		}
	}
	return (true);
}
