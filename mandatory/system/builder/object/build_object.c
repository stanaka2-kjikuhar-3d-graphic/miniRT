/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_object.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 12:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 14:41:30 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object.h"

bool	build_object(t_object_id id)
{
	if (!build_primitive(id))
		return (false);
	build_aabb_info(id);
	return (true);
}
