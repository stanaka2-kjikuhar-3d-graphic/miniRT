/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phong_lighting_ambient.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 03:39:13 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/26 21:51:11 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "color.h"
#include "light.h"

#include "../lighting_private.h"
#include "../../renderer_private.h"

t_color	phong_lighting_ambient(t_hit const *hit, t_light const *light)
{
	return (mul_color(hit->color, light->radiance));
}
