/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   translate_light_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 05:20:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"
#include "vector_bonus.h"

#include "../light_private_bonus.h"

void	translate_light(t_light_id id, t_vec3 move)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.coordinate = vec3_add(light->property.coordinate, move);
	set_light_dirty_flags(id, DIRTY_LIGHT_COORDINATE);
}
