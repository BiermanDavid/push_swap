/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 14:13:10 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/21 12:04:27 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//memset initializes an array and allocate memory

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	unsigned char	*memory_block;
	size_t			index;

	memory_block = (unsigned char *)b;
	index = 0;
	while (index < len)
	{
		*memory_block = (unsigned char)c;
		memory_block++;
		index++;
	}
	return (b);
}
// b is pointer to bytes
// specify number of bytes in memory to c adnd convert to unsigned
// update each byte until len is reached and make sure to increment 
// both memory blocka nd index so that the loop functinos
