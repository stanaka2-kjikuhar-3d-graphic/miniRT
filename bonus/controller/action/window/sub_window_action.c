/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sub_window_action.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:19:37 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 19:55:59 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "window.h"
#include "../controller_private.h"

bool	sub_window_action(t_window_ctx *ctx)
{
	if (ctx->has_sub_window == false)
		return (sub_window_create_action(ctx));
	else
	{
		sub_window_destroy_action(ctx);
		return (true);
	}
}
