/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   controller.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 06:22:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/18 14:49:37 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTROLLER_H
# define CONTROLLER_H

# include <stdbool.h>

# include "vector.h"

typedef struct s_window_ctx
{
	t_ivec2	click;
	bool	change_angle;
	bool	shift;
}	t_window_ctx;

#endif
