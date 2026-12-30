/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flat_list_shading_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/16 22:20:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "flat_list_bonus.h"
#include "ray_bonus.h"
#include "range_bonus.h"

#include "../intersection_private_bonus.h"

bool	flat_list_shading(t_ray const *ray, t_range range)
{
	size_t const	count = get_flat_list_count();
	size_t			i;
	float			t;

	i = 0;
	while (i < count)
	{
		t = calc_object_intersection(get_flat_list_node(i), ray);
		if (range.min < t && t < range.max)
			return (true);
		++i;
	}
	return (false);
}
