/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 19:03:14 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/16 18:17:05 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	while (n && *s1 && (*s1 == *s2))
	{
		s1++;
		s2++;
		n--;
	}
	if (n == 0)
	{
		return (0);
	}
	else
	{
		return ((unsigned char)*s1 - (unsigned char)*s2);
	}
}
//increment string to find first char thats different
//if first char in s1 is less than s2 (-)
//if first char in s1 is greater than s2 (+)
//return difference between s1 and s2 as unsigned chars
//define int N in void and then subtract it while incrementing s1/s2
//use n-- and check when n is =0 to end loop

// #include <stdio.h>
// int	main(void)
// {
// 	char *s1 = "ChecK";
// 	char *s2 = "Check";
// 	unsigned int n2 = 5;
// 	int result = ft_strncmp(s1, s2, n2);
// 	printf ("%d\n", result);
// 	return(0);
// }
