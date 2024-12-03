/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 19:02:17 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/09 17:49:30 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
	{
		return (c - 32);
	}
	return (c);
}

/* #include <stdio.h>
	int	main (void)
{
	char my_str[100] = "abcd";
	char *return_str = ft_strupcase(my_str);

	printf("%s\n", return_str);
	return (0);
} */
