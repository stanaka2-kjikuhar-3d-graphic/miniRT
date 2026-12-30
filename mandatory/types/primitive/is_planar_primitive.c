/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_planar_primitive.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/25 21:22:19 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 15:02:07 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "primitive.h"

bool	is_planar_primitive(enum e_primitive_type type)
{
	return (type == UNIT_DISC || type == INFINITE_PLANE);
}
