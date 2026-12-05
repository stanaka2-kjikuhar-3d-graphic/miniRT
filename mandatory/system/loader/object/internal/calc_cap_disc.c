/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calc_cap_disc.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/09 22:31:56 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/05 18:13:46 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "object.h"
#include "material.h"
#include "vector.h"
#include "loader_object.h"
#include "range.h"

t_material_input	calc_cap_disc_material(t_material const *material)
{
	return ((t_material_input){\
		.albedo = material->albedo, \
		.shininess = material->shininess, \
	});
}
