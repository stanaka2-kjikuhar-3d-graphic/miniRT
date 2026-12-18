/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   shift_camera_yaw.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/21 15:46:55 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 03:49:01 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "camera.h"

void	shift_camera_yaw(float degree)
{
	set_camera_yaw(get_camera()->property.yaw + degree);
}
