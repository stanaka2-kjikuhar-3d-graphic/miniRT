/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_light_property_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:50:53 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"
#include "vector_bonus.h"

#include "../light_private_bonus.h"

bool	init_light_property(t_light_id id, \
	enum e_light type, t_light_property const *property)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->property = *property;
	light->property.type = type;
	return (init_light_dirty_flags(id, DIRTY_LIGHT_ALL_FLAGS));
}
