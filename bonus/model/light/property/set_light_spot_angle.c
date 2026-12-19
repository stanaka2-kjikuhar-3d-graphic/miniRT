/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_light_spot_angle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 00:00:00 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/12/19 14:45:01 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"

#include "../light_private.h"

void	set_light_spot_angle(t_light_id id, float angle)
{
	t_light	*light;

	light = get_mutable_light(id);
	if (light->property.type != SPOT_LIGHT)
		return ;
	light->property.spot_angle = angle;
	set_light_dirty_flags(id, DIRTY_LIGHT_ANGLE);
}
