/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_log_hint_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/23 23:13:11 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>
#include <stddef.h>

#include "logger_bonus.h"

#include "./logger_private_bonus.h"

bool	print_log_hint(enum e_log_level level, char const *hint)
{
	int const	fd = get_logging_fd(level);
	bool		result;

	result = true;
	if (hint != NULL)
	{
		result = print_log_str("USAGE: ", fd, result);
		result = print_log_str(hint, fd, result);
		result = print_log_str("\n", fd, result);
	}
	return (result);
}
