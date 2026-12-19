/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set_in_bvh_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 23:36:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/16 23:38:21 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "object_bonus.h"

#include "../object_private.h"

void	set_in_bvh(t_object_id id)
{
	get_mutable_object(id)->in_bvh = true;
}

void	unset_in_bvh(t_object_id id)
{
	get_mutable_object(id)->in_bvh = false;
}
