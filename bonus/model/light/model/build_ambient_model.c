/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_ambient_model.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 07:50:31 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:18:03 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"
#include "color.h"

#include "./light_model_private.h"
#include "../light_private.h"

void	build_ambient_model(t_light_id id)
{
	t_light	*light;

	light = get_mutable_light(id);
	light->model.type = AMBIENT_LIGHT;
	light->model.attr = 0;
	set_light_radiance(id);
}
