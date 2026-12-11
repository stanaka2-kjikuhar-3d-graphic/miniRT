/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   key_release_hook.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/19 20:31:05 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/11 22:47:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <X11/keysym.h>

#include "viewport.h"

int	key_release_hook(int keycode, void *param)
{
	(void)param;
	if (keycode == XK_i)
		switch_viewport_interpolation();
	return (0);
}
