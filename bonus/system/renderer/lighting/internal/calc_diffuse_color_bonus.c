/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_diffuse_color_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 22:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "color_bonus.h"
#include "light_bonus.h"
#include "vector_bonus.h"

#include "../../renderer_private_bonus.h"

t_color	calc_diffuse_color(t_hit const *hit, t_light const *light,
	t_vec3 light_dir)
{
	t_color	diffuse;

	diffuse = scale_color(\
		vec3_dot(hit->shading_normal, light_dir), light->model.radiance);
	return (mul_color(hit->color, diffuse));
}
