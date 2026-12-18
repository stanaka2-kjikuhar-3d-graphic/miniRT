/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shift_camera_coordinate.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 22:31:25 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 04:55:48 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

void	shift_camera_coordinate(t_vec3 move)
{
	set_camera_coordinate(vec3_add(get_camera()->property.coordinate, move));
}
