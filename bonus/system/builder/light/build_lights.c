/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_lights.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 08:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 08:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light.h"

void	build_lights(void)
{
	size_t			i;
	size_t			count;
	t_light const	*light;

	count = get_light_count();
	i = 0;
	while (i < count)
	{
		light = get_light_by_index(i);
		build_light_model(light->id);
		i++;
	}
}
