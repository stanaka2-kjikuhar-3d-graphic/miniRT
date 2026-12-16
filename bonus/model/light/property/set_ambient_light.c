/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_ambient_light.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/12 13:26:58 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 07:27:57 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"

#include "../light_private.h"

void	set_ambient_light(t_light_id id, t_light_property const *property)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property = *property;
	light->property.type = AMBIENT_LIGHT;
}
