/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_unsigned.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/23 10:51:39 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/25 14:43:46 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_unsigned(unsigned int n)
{
	int		count;
	int		digit_count;
	char	digit;

	digit_count = 0;
	digit = 0;
	count = 0;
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
