/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_viewport_fov_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 06:26:10 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>

#include "ft_math.h"

#include "viewport_bonus.h"

#include "./viewport_private_bonus.h"

void	set_viewport_fov(float fov)
{
	t_viewport	*viewport;

	viewport = get_mutable_viewport();
	viewport->half_size.width = tanf((float)(fov * DEG_TO_RAD * 0.5f));
	viewport->half_size.height \
		= viewport->half_size.width / viewport->aspect_ratio;
}
