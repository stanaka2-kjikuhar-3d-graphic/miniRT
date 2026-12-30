/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_coordinate.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:10:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:50:55 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "vector.h"

#include "../light_private.h"

void	set_light_coordinate(t_light_id id, t_vec3 coordinate)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.coordinate = coordinate;
	set_light_dirty_flags(id, DIRTY_LIGHT_COORDINATE);
}
