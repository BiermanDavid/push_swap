/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 19:01:03 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/09 18:00:11 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (!(c >= ' ' && c <= '~'))
	{
		return (0);
	}
	return (1);
}

// #include <stdio.h>
// 	int	main (void)
// {
// 	int return_value;
// 	return_value = ft_isprint("");
// 	printf("%d\n", return_value);
// 	return (0);
// }