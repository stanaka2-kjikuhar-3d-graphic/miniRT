/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   builder.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/17 00:54:17 by stanaka2          #+#    #+#             */
/*   Updated: 2026/09/17 00:55:13 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUILDER_H
# define BUILDER_H

# include <stdbool.h>

# include "object.h"
# include "light.h"

bool	builder(void);

// object builder
bool	build_objects(void);

// light builder
void	build_lights(void);

#endif
