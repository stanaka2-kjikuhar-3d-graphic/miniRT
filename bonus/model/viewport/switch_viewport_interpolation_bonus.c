/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   switch_viewport_interpolation_bonus.c              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 17:45:39 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "viewport_bonus.h"

#include "./viewport_private_bonus.h"

void	switch_viewport_interpolation(void)
{
	t_viewport	*viewport;

	viewport = get_mutable_viewport();
	if (viewport->resolution.interpolation == NEAREST_INTERPOLATION)
		viewport->resolution.interpolation = BILINEAR_INTERPOLATION;
	else
		viewport->resolution.interpolation = NEAREST_INTERPOLATION;
}
