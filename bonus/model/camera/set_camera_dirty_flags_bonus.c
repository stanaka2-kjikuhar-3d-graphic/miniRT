/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_camera_dirty_flags_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stdint.h>

#include "camera_bonus.h"
#include "builder_bonus.h"

#include "./camera_private_bonus.h"

void	set_camera_dirty_flags(uint32_t flags)
{
	t_camera	*camera;

	camera = get_mutable_camera();
	if (camera->dirty_flags == 0)
		set_camera_build_task();
	camera->dirty_flags |= flags;
}
