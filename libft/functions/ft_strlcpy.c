/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 09:26:05 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/09 17:11:03 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	index;
	size_t	src_length;

	src_length = 0;
	index = 0;
	while (src[src_length] != '\0')
	{
		src_length++;
	}
	if (size == 0)
	{
		return (src_length);
	}
	while (index < size -1 && src[index] != '\0')
	{
		dest[index] = src[index];
		index++;
	}
	dest[index] = '\0';
	return (src_length);
}

// #include <stdio.h>

// int main()
// {
//     char src[] = "42 Heilbronn";
//     char dest[3]; // Small buffer size to test truncation
//     size_t result;
//     result = ft_strlcpy(dest, src, sizeof(dest)); // Copy with buffer limit
//     printf("Copied string: %s\n", dest);
// 	printf("Original string: %s\n", src);
//     printf("Total length: %u\n", result);
//     return 0;
// }
