/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_objects.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 01:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:43:55 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"

bool	build_objects(void)
{
	t_object_id	object_id;
	size_t		count;
	size_t		i;

	count = get_object_count();
	i = 0;
	while (i < count)
	{
		object_id = get_object_by_index(i)->id;
		if (!build_primitive(object_id))
			return (false);
		build_aabb_info(object_id);
		build_uv_pattern(object_id);
		build_uv_checker(object_id);
		build_uv_layout(object_id);
		if (has_bounded_aabb(&(get_aabb_info(object_id)->aabb)))
			set_in_bvh(object_id);
		else
			unset_in_bvh(object_id);
		i++;
	}
	return (true);
}
