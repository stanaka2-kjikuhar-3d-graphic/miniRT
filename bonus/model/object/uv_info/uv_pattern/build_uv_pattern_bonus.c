/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_uv_pattern_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 21:25:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"

#include "../../object_private_bonus.h"

void	build_uv_pattern(t_object_id id)
{
	if (get_object_property(id)->type == PROPERTY_PLANE)
		build_plane_uv_pattern(id);
	get_mutable_object(id)->dirty_flags &= ~DIRTY_OBJECT_UV_PATTERN;
}
