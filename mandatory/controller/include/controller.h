/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   controller.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:22:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 16:04:20 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTROLLER_H
# define CONTROLLER_H

# include <stdbool.h>

# include "vector.h"
# include "window.h"

typedef struct s_window_state
{
	t_ivec2	click;
	bool	shift;
}	t_window_state;

typedef struct s_window_ctx
{
	enum e_window	focus;
	t_window_state	main;
}	t_window_ctx;

void	setup_mlx_hooks(t_window_ctx *ctx);

#endif
