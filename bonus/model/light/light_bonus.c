/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 22:13:27 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

#include "light_bonus.h"
#include "dynamic_array_bonus.h"

#include "./light_private_bonus.h"

static t_dynamic_array	g_lights = (t_dynamic_array){\
										.type_size = sizeof(t_light) \
									};

t_dynamic_array	*get_mutable_light_array(void)
{
	return (&g_lights);
}

t_light const	*get_light(t_light_id id)
{
	return (access_dynamic_array(&g_lights, get_light_index(id)));
}

t_light const	*get_light_by_index(size_t i)
{
	return (access_dynamic_array(&g_lights, i));
}

t_light	*get_mutable_light(t_light_id id)
{
	return (access_dynamic_array(&g_lights, get_light_index(id)));
}
