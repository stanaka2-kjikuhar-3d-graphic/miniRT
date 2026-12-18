/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sub_client_message_hook.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 19:12:23 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 19:45:15 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "controller.h"

#include "../controller_private.h"

int	sub_client_message_hook(void *param)
{
	t_window_ctx	*ctx;

	ctx = param;
	sub_window_destroy_action(ctx);
	return (0);
}
