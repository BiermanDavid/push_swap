/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 15:10:13 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/22 16:50:18 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	sign_handler(int *n, int *is_negative)
{
	if (*n < 0)
	{
		*is_negative = 1;
		*n = - (*n);
	}
}

static int	count_digits(int num)
{
	int	length;

	length = 0;
	if (num == 0)
		return (1);
	while (num != 0)
	{
		num = num / 10;
		length++;
	}
	return (length);
}

char	*ft_itoa(int n)
{
	char	*result;
	int		length;
	int		is_negative;

	is_negative = 0;
	if (n == -2147483648)
	{
		return (ft_strdup("-2147483648"));
	}
	sign_handler(&n, &is_negative);
	length = count_digits(n);
	result = malloc(length + is_negative + 1);
	if (result == NULL)
		return (NULL);
	result[length + is_negative] = '\0';
	while (length > 0)
	{
		result[length + is_negative - 1] = (n % 10) + '0';
		n = n / 10;
		length--;
	}
	if (is_negative)
		result[0] = '-';
	return (result);
}
