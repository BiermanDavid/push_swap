/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/22 15:45:54 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/25 14:43:52 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_print_ptr(void *p)
{
	int	count;
	int	hex;

	count = 0;
	if (p == NULL)
		return (write(1, "0x0", 3));
	count = write(1, "0x", 2);
	if (count == -1)
		return (-1);
	hex = ft_print_hex((unsigned long)p, 16, 0);
	if (hex == -1)
		return (-1);
	count = count + hex;
	return (count);
}
