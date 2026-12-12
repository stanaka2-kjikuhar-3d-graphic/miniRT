/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_shape.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:29:33 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/12 14:07:24 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "shape.h"

t_shape const	*get_shape(t_object_id id)
{
	t_object const	*object;

	object = get_object(id);
	return (&(object->shape));
}
