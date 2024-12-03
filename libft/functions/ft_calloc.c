/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 15:08:50 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/14 15:21:35 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t number, size_t size)
{
	size_t	total;
	void	*memory_block;

	total = number * size;
	memory_block = malloc(total);
	if (memory_block == NULL)
	{
		return (NULL);
	}
	ft_memset(memory_block, 0, total);
	return (memory_block);
}
//number of elements and size of each
// in
//multiply number by size to get total memory needed
//use malloc to allocate a block of memory with the total size
//handle null termination if malloc=null
//return is a pointer to the allocated memory block