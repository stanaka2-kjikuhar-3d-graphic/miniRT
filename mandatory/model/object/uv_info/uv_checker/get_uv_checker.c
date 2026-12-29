/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_uv_checker.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 22:09:39 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 11:54:35 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"

t_uv_checker const	*get_uv_checker(t_object_id id)
{
	t_object const	*object;

	object = get_object(id);
	return (&(object->uv_info.checker));
}
