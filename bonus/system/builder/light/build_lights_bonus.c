/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_lights_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 08:00:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/15 08:00:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "light_bonus.h"

void	build_lights(void)
{
	t_light_id	light_id;

	while (pop_light_build_task(&light_id))
	{
		build_light_model(light_id);
	}
}
