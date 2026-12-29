/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_float_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/10 19:25:28 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 12:39:59 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <math.h>
#include <stdbool.h>

#include <ft_stdlib.h>
#include <ft_ctype.h>

#include "logger_bonus.h"

#include "../parser_private_bonus.h"

static bool	parse_floating_point(const char *element);

bool	parse_float(char const *element, float *num)
{
	if (!parse_floating_point(element))
		return (false);
	*num = (float)ft_strtod(element, (char **)&element);
	if (*element != '\0')
	{
		print_log_field(LOG_ERROR, ERROR_INVALID_CHARACTER);
		return (false);
	}
	if (isinf(*num))
	{
		print_log_field(LOG_ERROR, ERROR_MUST_BE_FINITE);
		print_log_hint(LOG_ERROR, HINT_FLOAT_FINITE);
		return (false);
	}
	return (true);
}

static bool	parse_floating_point(const char *element)
{
	if (*element == '-')
		++element;
	if (*element == '0' && (ft_tolower(*(element + 1)) == 'x'))
	{
		print_log_field(LOG_ERROR, ERROR_INVALID_CHARACTER);
		return (false);
	}
	if (*element == '0' && ft_isdigit(*(element + 1)))
	{
		print_log_field(LOG_ERROR, ERROR_LEADING_ZERO);
		return (false);
	}
	if (*element == '.')
		++element;
	if (!ft_isdigit(*element))
	{
		print_log_field(LOG_ERROR, ERROR_INVALID_CHARACTER);
		return (false);
	}
	return (true);
}
