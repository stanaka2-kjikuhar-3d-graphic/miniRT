/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_required_fields_bonus.c                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/11 14:59:28 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "logger_bonus.h"

#include "../parse_setting_private_bonus.h"

bool	parse_required_fields(char const **elements, \
			t_required_field const *fields, size_t count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		set_log_field(fields[i].field, elements[i]);
		if (!parse_field(fields[i].field_type, \
				fields[i].parser, elements[i], fields[i].value))
		{
			return (false);
		}
		++i;
	}
	return (true);
}
