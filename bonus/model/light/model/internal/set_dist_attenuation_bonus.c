/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_dist_attenuation_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/01 18:45:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"

#include "../../light_private_bonus.h"

/*
https://wiki.ogre3d.org/Light+Attenuation+Shortcut
*/
void	set_dist_attenuation(t_light_id id, float range)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.attenuation.range = range;
	light->model.attenuation.constant = 1.0f;
	light->model.attenuation.linear = 4.5f / range;
	light->model.attenuation.quadratic = 75.0f / (range * range);
}
