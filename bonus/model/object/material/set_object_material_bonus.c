/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_object_material_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 22:16:28 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object_bonus.h"
#include "material_bonus.h"

#include "./material_private_bonus.h"
#include "../object_private_bonus.h"

bool	set_object_material(t_object_id id, t_material const *material)
{
	t_object	*object;

	object = get_mutable_object(id);
	if (!create_material(&(object->material_id)))
		return (false);
	*get_mutable_material(object->material_id) = *material;
	return (true);
}
