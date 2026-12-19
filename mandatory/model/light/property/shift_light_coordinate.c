/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shift_light_coordinate.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 05:20:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 05:08:57 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "vector.h"

void	shift_light_coordinate(t_light_id id, t_vec3 move)
{
	set_light_coordinate(\
		id, vec3_add(get_light(id)->property.coordinate, move));
}
