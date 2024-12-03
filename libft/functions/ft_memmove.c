/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/10 13:51:15 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/14 14:17:36 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void	*source, size_t length)
{
	size_t		index;
	char		*dest_cast;
	const char	*source_cast;

	dest_cast = (char *)dest;
	source_cast = (const char *)source;
	index = 0;
	if (dest == NULL && source == NULL)
		return (dest);
	if (dest > source)
	{
		dest_cast += length -1;
		source_cast += length -1;
		while (length--)
		{
			*dest_cast-- = *source_cast--;
		}
	}
	else
	{
		while (length--)
			*dest_cast++ = *source_cast++;
	}
	return (dest);
}

// #include <stdio.h>
// #include <string.h>
// int main()
// {
// 	int source[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
// 	int destination[10];

// 	ft_memmove(destination, source, sizeof(int) * 10);

// 	for (int i = 0; i < 10; i++)
// 	printf("destination[%d]=%d\n", i, destination[i]);

// 	return (0);
// }
