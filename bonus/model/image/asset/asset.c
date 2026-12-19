/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   asset.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 20:30:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 09:51:11 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdbool.h>

#include "mlx.h"
#include "ft_string.h"

#include "logger.h"
#include "window.h"
#include "asset.h"

#include "../image_private.h"

static t_image	g_assets[ASSET_COUNT];

t_image	*get_asset(enum e_asset type)
{
	return (&(g_assets[type]));
}

void	*get_asset_ptr(enum e_asset type)
{
	return (g_assets[type].ptr);
}

// bool	init_assets(void)
// {
// 	if (!create_image_from_xpm(&g_assets[ASSET_CLOSE_ICON], "./hoge.xpm"))
// 		return (false);
// 	return (true);
// }

bool	init_assets(void)
{
	return (true);
}

void	cleanup_assets(void)
{
	enum e_asset	type;

	type = 0;
	while (type < ASSET_COUNT)
	{
		if (g_assets[type].ptr != NULL)
		{
			mlx_destroy_image(get_mlx_ptr(), g_assets[type].ptr);
			ft_bzero(&(g_assets[type]), sizeof(t_image));
		}
		++type;
	}
}
