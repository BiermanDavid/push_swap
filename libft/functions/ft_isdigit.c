/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 18:59:34 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/09 17:58:56 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isdigit(int c)
{
	if (!(c >= '0' && c <= '9'))
	{
		return (0);
	}
	return (1);
}

// #include <stdio.h>
// 	int	main (void)
// {
// 	int return_value;
// 	return_value = ft_isdigit("beans");
// 	printf("%d\n", return_value);
// 	return (0);
// }