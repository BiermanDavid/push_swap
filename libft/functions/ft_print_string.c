/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_string.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 16:25:41 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/25 14:43:50 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_string(char *string)
{
	int	count;

	count = 0;
	if (string == NULL)
		string = "(null)";
	while (*string)
	{
		if (write(1, string, 1) == -1)
			return (-1);
		string++;
		count++;
	}
	return (count);
}
