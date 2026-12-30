/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   controller_bonus.h                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:22:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 17:31:26 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTROLLER_BONUS_H
# define CONTROLLER_BONUS_H

# include <stdbool.h>

# include "vector_bonus.h"

typedef struct s_window_state
{
	t_ivec2	click;
	bool	shift;
}	t_window_state;

typedef struct s_window_ctx
{
	bool			has_error;
	bool			has_focus;
	t_window_state	state;
}	t_window_ctx;

void	setup_mlx_hooks(t_window_ctx *ctx);

#endif
