/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   light_id_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/11 19:24:14 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/18 09:26:09 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "light_bonus.h"
#include "dynamic_array_bonus.h"

static t_dynamic_array	g_light_ids = (t_dynamic_array){\
										.type_size = sizeof(size_t) \
									};

bool	add_light_id(size_t index, t_light_id *id)
{
	id->is_valid = true;
	id->id = g_light_ids.used;
	return (add_dynamic_array(&g_light_ids, &index));
}

size_t	get_light_index(t_light_id id)
{
	return ((*(size_t *)access_dynamic_array(&g_light_ids, id.id)));
}

void	cleanup_light_ids(void)
{
	cleanup_dynamic_array(&g_light_ids);
}
