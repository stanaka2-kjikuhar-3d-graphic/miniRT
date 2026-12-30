/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_primitive_frame.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/07 01:12:33 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/29 15:15:09 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "logger.h"
#include "matrix.h"
#include "primitive.h"

#include "../object_primitive_private.h"

/*
        frame                          t_primitive
    +-------------+                +-----------------+
    | basis  (R)  |                | to_world  = M   |
    | origin (T)  |  ---- M --->   | to_local  = M^-1|
    | scale  (S)  |                | z_range         |
    | z_range     |                +-----------------+
    +-------------+

  z_range is written only for the quadrics.
  INFINITE_PLANE and UNIT_DISC do not read it.

  false when a scale component is too small to invert.
*/
bool	build_primitive_frame(\
	t_primitive_frame const *frame, t_primitive *result)
{
	if (!mat4_is_valid_scale(frame->scale))
	{
		print_log_msg(LOG_ERROR, ERROR_DEGENERATE_SCALE);
		return (false);
	}
	result->type = frame->type;
	result->to_world = mat4_local_to_world(\
			&(frame->basis), frame->origin, frame->scale);
	result->to_local = mat4_world_to_local(\
			&(frame->basis), frame->origin, frame->scale);
	if (is_quadric_primitive(frame->type))
		result->z_range = frame->z_range;
	return (true);
}
