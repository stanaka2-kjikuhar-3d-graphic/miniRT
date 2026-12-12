/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_paraboloid_shape.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 14:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 14:30:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "shape.h"

#include "../object_private.h"

void	set_paraboloid_shape(t_object_id id, t_paraboloid const *paraboloid)
{
	t_shape	*shape;

	shape = &(get_mutable_object(id)->shape);
	shape->type = SHAPE_PARABOLOID;
	shape->paraboloid = *paraboloid;
}
