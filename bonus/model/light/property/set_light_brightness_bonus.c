/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_brightness_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 06:10:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"

#include "../light_private_bonus.h"

void	set_light_brightness(t_light_id id, float brightness)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property.brightness = brightness;
	set_light_dirty_flags(id, DIRTY_LIGHT_RADIANCE);
}
