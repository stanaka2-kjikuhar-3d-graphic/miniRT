/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_buffering_mode_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 05:57:44 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 16:03:21 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "viewport_bonus.h"

enum e_buffering_mode	get_buffering_mode(void)
{
	t_viewport const	*viewport;

	viewport = get_viewport();
	if (viewport->resolution.level < RESOLUTION_COUNT \
		|| viewport->sample_count == 0)
	{
		return (BUFFERING_OVERWRITE);
	}
	else
		return (BUFFERING_ACCUMULATE);
}
