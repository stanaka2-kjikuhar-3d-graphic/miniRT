/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_ambient_color_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/24 03:39:13 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/14 19:06:41 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "color_bonus.h"
#include "light_bonus.h"

#include "../lighting_private.h"
#include "../../renderer_private.h"

t_color	calc_ambient_color(t_hit const *hit, t_light const *light)
{
	return (mul_color(hit->color, light->model.radiance));
}
