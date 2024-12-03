/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/07 19:03:35 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/14 14:05:19 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	index_src;
	size_t	dest_length;

	dest_length = 0;
	index_src = 0;
	while (dest[dest_length] != '\0' && dest_length < size)
	{
		dest_length++;
	}
	if (size <= dest_length)
	{
		return (dest_length + ft_strlen(src));
	}
	while (src[index_src] != '\0' && (dest_length + index_src < size - 1))
	{
		dest[dest_length + index_src] = src[index_src];
		index_src++;
	}
	dest[dest_length + index_src] = '\0';
	return (dest_length + ft_strlen(src));
}

// #include <stdio.h>
// int	main()
// {
//     char dest[100] = "Drink more";
//     char src[] = " beer!";
//     printf("Before:\ndest: %s\nsrc: %s\n", dest, src);
//     ft_strlcat(dest, src, sizeof(dest));
//     printf("After:\ndest: %s\n\n", dest); // Expected: "Drink More beer!"
// 	return (0);
// }

//calculate length of dest
//check buffer size by returning early if size < dest_length
//concatenate src to dest
//Null terminate dest string if not already
//return length of the resulting string