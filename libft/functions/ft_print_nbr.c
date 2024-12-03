/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 14:21:41 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/25 14:43:55 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	handle_negative(int n)
{
	if (n == -2147483648)
		return (write(1, "-2147483648", 11));
	if (write(1, "-", 1) == -1)
		return (-1);
	return (1);
}

int	ft_print_nbr(int n)
{
	char	digit;
	int		count;
	int		digit_count;

	count = 0;
	if (n < 0)
	{
		count = handle_negative(n);
		if (count == -1)
			return (-1);
		if (n == -2147483648)
			return (count);
		n = -n;
	}
	if (n >= 10)
	{
		digit_count = ft_print_nbr(n / 10);
		if (digit_count == -1)
			return (-1);
		count = count + digit_count;
	}
	digit = (n % 10) + '0';
	if (write(1, &digit, 1) == -1)
		return (-1);
	return (count + 1);
}
