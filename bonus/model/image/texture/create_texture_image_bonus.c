/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   create_texture_image_bonus.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/01 16:55:11 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdbool.h>

#include "mlx.h"
#include "ft_string.h"

#include "window_bonus.h"
#include "logger_bonus.h"

#include "./texture_private_bonus.h"
#include "../image_private_bonus.h"

bool	create_texture_image(char *filepath, t_texture *texture)
{
	texture->image = malloc(sizeof(t_image));
	texture->filepath = ft_strdup(filepath);
	if (texture->image == NULL || texture->filepath == NULL)
	{
		print_log_errno(LOG_ERROR);
		free(texture->image);
		texture->image = NULL;
		free(texture->filepath);
		texture->filepath = NULL;
		return (false);
	}
	if (!create_image_from_xpm(texture->image, filepath))
	{
		free(texture->image);
		texture->image = NULL;
		free(texture->filepath);
		texture->filepath = NULL;
		return (false);
	}
	return (true);
}
