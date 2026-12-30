/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rebuild_scene_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:25:03 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "camera_bonus.h"
#include "object_bonus.h"
#include "light_bonus.h"
#include "flat_list_bonus.h"
#include "builder_bonus.h"

bool	rebuild_scene(void)
{
	t_light_id	light_id;
	t_object_id	object_id;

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
