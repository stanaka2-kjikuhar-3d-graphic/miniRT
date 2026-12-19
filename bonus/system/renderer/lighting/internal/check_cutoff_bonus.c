/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_cutoff_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/05 22:27:54 by stanaka2          #+#    #+#             */
/*   Updated: 2026/10/26 21:08:42 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "config_bonus.h"
#include "color_bonus.h"

bool	check_cutoff(t_color radiance, float attenuation)
{
	return ((radiance.r + radiance.g + radiance.b) * attenuation / 3.0f \
				< LIGHT_COLOR_CUTOFF);
}
