/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_sphere_uv_layout_bonus.c                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 00:36:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object_bonus.h"
#include "range_bonus.h"

#include "../../object_private_bonus.h"

void	build_sphere_uv_layout(t_object_id id)
{
	t_uv_layout	*layout;

	layout = &(get_mutable_object(id)->uv_info.layout);
	layout->aspect = 2.0f;
	layout->u_range = (t_range){.min = 0.0f, .max = 1.0f};
	layout->v_range = (t_range){.min = 0.0f, .max = 1.0f};
	layout->is_flip = false;
}
