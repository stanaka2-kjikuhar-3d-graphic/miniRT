/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_color_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:10:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:22:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"
#include "color_bonus.h"

#include "../light_private_bonus.h"

void	set_light_color(t_light_id id, t_color color)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.color = color;
	set_light_dirty_flags(id, DIRTY_LIGHT_RADIANCE);
}
