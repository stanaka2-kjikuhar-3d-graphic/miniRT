/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_light_property.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:50:53 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/17 05:28:33 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "vector.h"

#include "../light_private.h"

void	init_light_property(t_light_id id, \
	enum e_light type, t_light_property const *property)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property = *property;
	light->property.type = type;
	light->dirty_flags = DIRTY_LIGHT_ALL_FLAGS;
}
