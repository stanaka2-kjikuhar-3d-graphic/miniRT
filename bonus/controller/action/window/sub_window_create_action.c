/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sub_window_create_action.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:40:04 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 19:51:00 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "window.h"
#include "controller.h"

bool	sub_window_create_action(t_window_ctx *ctx)
{
	if (!setup_mlx_sub_window())
		return (false);
	setup_mlx_sub_hooks(ctx);
	ctx->has_sub_window = true;
	return (true);
}
