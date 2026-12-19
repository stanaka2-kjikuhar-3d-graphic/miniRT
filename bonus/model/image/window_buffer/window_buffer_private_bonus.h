/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   window_buffer_private_bonus.h                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 08:09:08 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WINDOW_BUFFER_PRIVATE_BONUS_H
# define WINDOW_BUFFER_PRIVATE_BONUS_H

# include <stdbool.h>

# include "window_buffer_bonus.h"

# include "../image_private_bonus.h"

t_image	*get_window_buffer(enum e_window_buffer type);
bool	create_image(t_image *image);

#endif
