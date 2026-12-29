/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_object_material_id.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:52:42 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "material.h"

#include "../object_private.h"

void	set_object_material_id(t_object_id id, t_material_id material_id)
{
	get_mutable_object(id)->material_id = material_id;
}
