/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_uv_checker_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 03:10:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"
#include "vector_bonus.h"

#include "../../object_private_bonus.h"

void	build_uv_checker(t_object_id id)
{
	t_uv_checker	*checker;
	t_ivec2			count;

	checker = &(get_mutable_object(id)->uv_info.checker);
	count = get_object_property(id)->checker_count;
	checker->count = count;
	checker->size = (t_vec2){\
		.u = (float)(1.0f / (double)count.u), \
		.v = (float)(1.0f / (double)count.v)};
}
