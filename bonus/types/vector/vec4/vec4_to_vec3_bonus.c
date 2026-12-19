/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vec4_to_vec3_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kjikuhar <kjikuhar@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/19 17:48:54 by kjikuhar          #+#    #+#             */
/*   Updated: 2026/08/01 16:50:12 by kjikuhar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "vector_bonus.h"

t_vec3	vec4_to_vec3(t_vec4 v)
{
	if (v.w == 0.0f)
		return (vec3(v.x, v.y, v.z));
	return (vec3_div(v.w, vec3(v.x, v.y, v.z)));
}
