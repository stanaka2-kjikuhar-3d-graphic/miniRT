/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_log_field_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/29 18:30:45 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "logger_bonus.h"

#include "./logger_private_bonus.h"

bool	print_log_field(enum e_log_level level, char const *msg)
{
	int const	fd = get_logging_fd(level);
	bool		result;

	result = print_log_level(fd, level, true);
	result = print_log_str("line ", fd, result);
	result = print_log_nbr(get_log_line_number(), fd, result);
	result = print_log_str(": ", fd, result);
	result = print_log_str(get_log_line(), fd, result);
	result = print_log_str("\n", fd, result);
	result = print_log_str(get_log_field(), fd, result);
	result = print_log_str(" '", fd, result);
	result = print_log_str(get_log_token(), fd, result);
	result = print_log_str("': ", fd, result);
	result = print_log_str(msg, fd, result);
	result = print_log_str("\n", fd, result);
	return (result);
}
