/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_object_color_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 02:28:56 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/25 21:31:45 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>

#include "object_bonus.h"
#include "material_bonus.h"
#include "color_bonus.h"
#include "vector_bonus.h"
#include "texture_bonus.h"

static bool	is_even_cell(t_vec2 uv, t_vec2 size);

t_color	calc_object_color(\
	t_object const *object, t_material const *material, t_vec2 uv)
{
	if (material->pattern_type == PATTERN_CHECKER)
	{
		if (is_even_cell(uv, object->uv_info.checker.size))
			return (material->checker.color1);
		return (material->checker.color2);
	}
	else if (material->pattern_type == PATTERN_TEXTURE)
	{
		return (decode_color(\
					get_texture_uv_pixel(material->texture_id, uv)));
	}
	return (material->albedo);
}

static bool	is_even_cell(t_vec2 uv, t_vec2 checker_size)
{
	t_ivec2	cell;

	cell.u = (int)floorf(uv.u / checker_size.u);
	cell.v = (int)floorf(uv.v / checker_size.v);
	return ((cell.u + cell.v) % 2 == 0);
}
