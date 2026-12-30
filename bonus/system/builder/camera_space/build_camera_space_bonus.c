/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_camera_space_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 03:08:57 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "camera_bonus.h"
#include "camera_space_bonus.h"
#include "light_bonus.h"
#include "object_bonus.h"

static void	set_all_lights_dirty(void);
static void	set_all_objects_dirty(void);

void	build_camera_space(void)
{
	if (check_camera_space_diff())
	{
		set_camera_space();
		set_camera_dirty_flags(DIRTY_CAMERA_COORDINATE);
		set_all_lights_dirty();
		set_all_objects_dirty();
	}
}

static void	set_all_lights_dirty(void)
{
	size_t	count;
	size_t	i;

	count = get_light_count();
	i = 0;
	while (i < count)
	{
		set_light_dirty_flags(get_light_by_index(i)->id, \
								DIRTY_LIGHT_COORDINATE);
		++i;
	}
}

static void	set_all_objects_dirty(void)
{
	size_t	count;
	size_t	i;

	count = get_object_count();
	i = 0;
	while (i < count)
	{
		set_object_dirty_flags(get_object_by_index(i)->id, \
									DIRTY_OBJECT_PRIMITIVE | DIRTY_OBJECT_AABB);
		++i;
	}
}
