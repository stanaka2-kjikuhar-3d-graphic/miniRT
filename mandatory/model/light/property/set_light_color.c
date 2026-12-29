/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_color.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:10:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:50:44 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "color.h"

#include "../light_private.h"

void	set_light_color(t_light_id id, t_color color)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.color = color;
	set_light_dirty_flags(id, DIRTY_LIGHT_RADIANCE);
}
