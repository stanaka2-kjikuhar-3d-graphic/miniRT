/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_checker_count_even_bonus.c                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/02 00:40:00 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/19 17:37:14 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdbool.h>

#include "logger_bonus.h"

#include "../parser_private_bonus.h"

bool	parse_checker_count_even(char const *element, int *checker_count)
{
	long	num;

	if (!parse_long(element, &num))
		return (false);
	if (num < 2 || 1024 < num)
	{
		print_log_field(LOG_ERROR, ERROR_OUT_OF_RANGE);
		print_log_hint(LOG_ERROR, HINT_CHECKER_COUNT_EVEN);
		return (false);
	}
	if (num % 2 != 0)
	{
		print_log_field(LOG_ERROR, ERROR_MUST_BE_EVEN);
		print_log_hint(LOG_ERROR, HINT_CHECKER_COUNT_EVEN);
		return (false);
	}
	*checker_count = (int)num;
	return (true);
}
