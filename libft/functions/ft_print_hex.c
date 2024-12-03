/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 16:46:51 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/25 14:43:57 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_hex(unsigned long number, int base, int base_case)
{
	int		count;
	int		result;
	char	*symbols;

	count = 0;
	result = 0;
	if (base_case)
		symbols = "0123456789ABCDEF";
	else
		symbols = "0123456789abcdef";
	if (number < (unsigned long)base)
	{
		return (ft_print_char(symbols[number]));
	}
	else
	{
		count = ft_print_hex(number / base, base, base_case);
		if (count == -1)
			return (-1);
		result = ft_print_hex(number % base, base, base_case);
		if (result == -1)
			return (-1);
		return (count + result);
	}
}
