/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_uv_pattern.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 22:08:24 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:56:41 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"

t_uv_pattern const	*get_uv_pattern(t_object_id id)
{
	t_object const	*object;

	object = get_object(id);
	return (&(object->uv_info.pattern));
}
