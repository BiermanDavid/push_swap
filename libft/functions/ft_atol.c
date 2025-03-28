/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 13:30:05 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 13:31:35 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <limits.h>

#define MAX LONG_MAX

long	ft_atol(const char *s)
{
	long	r;
	int		sign;
	int		i;

	r = 0;
	i = 0;
	sign = 1;
	while (s[i] == ' ' || s[i] == '\t' || s[i] == '\n')
		i++;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			sign = -1;
		else
			sign = 1;
		i++;
	}
	while (s[i] >= '0' && s[i] <= '9')
	{
		if (r > MAX / 10 || (r == MAX / 10 && (s[i] - '0') > MAX % 10))
			return (MAX);
		r = r * 10 + (s[i] - '0');
		i++;
	}
	return (r * sign);
}
