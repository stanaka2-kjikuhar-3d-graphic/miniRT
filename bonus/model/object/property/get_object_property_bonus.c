/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_object_property_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:29:33 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:49:11 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object_bonus.h"

t_object_property const	*get_object_property(t_object_id id)
{
	t_object const	*object;

	object = get_object(id);
	return (&(object->property));
}
