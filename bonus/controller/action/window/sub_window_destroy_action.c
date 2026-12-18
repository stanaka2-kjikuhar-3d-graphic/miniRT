/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sub_window_destroy_action.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:40:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 19:43:20 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "window.h"
#include "controller.h"

void	sub_window_destroy_action(t_window_ctx *ctx)
{
	destroy_window(SUB_WINDOW);
	ctx->focus = MAIN_WINDOW;
	ctx->has_sub_window = false;
}
