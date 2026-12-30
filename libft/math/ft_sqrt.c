/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stanaka2 <stanaka2@student.42tokyo.jp>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/30 18:46:06 by stanaka2          #+#    #+#             */
/*   Updated: 2026/12/29 13:37:43 by stanaka2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_math.h"

/*
#define DBL_EPSILON is workaround for #include <float.h>
due to norminette=3.3.55 bug.
*/
#ifndef DBL_EPSILON
# define DBL_EPSILON 2.2204460492503131e-16
#endif

// Babylonian method
double	ft_sqrt(double x)
{
	double	guess;

	if (x < 0)
		return (-1);
	if (x == 0 || x == 1)
		return (x);
	guess = x / 2.0;
	while (ft_fabs((guess * guess - x)) > DBL_EPSILON)
	{
		guess = (guess + x / guess) / 2.0;
	}
	return (guess);
}
