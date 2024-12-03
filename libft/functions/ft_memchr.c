/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 09:25:52 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/14 12:24:53 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *memory, int byte, size_t n)
{
	unsigned char	*memory_block;
	unsigned char	target_byte;
	size_t			index;

	memory_block = (unsigned char *) memory;
	target_byte = (unsigned char) byte;
	index = 0;
	while (index < n)
	{
		if (*memory_block == target_byte)
		{
			return (memory_block);
		}
		index++;
		memory_block++;
	}
	return (NULL);
}

// #include <stdio.h>
// #include <string.h>

// void *ft_memchr(const void *s, int c, size_t n);

// int main(void)
// {
//     char str[] = "42 Heilbronn";
//     char *result;

//     // Test: Search for 'H' in the string
//     result = ft_memchr(str, 'H', strlen(str));

//     // Print the result
//     if (result != NULL)
//         printf("Found '%c' at position: %ld\n", 'W', result - str);
//     else
//         printf("Character not found\n");

//     return 0;
// }
