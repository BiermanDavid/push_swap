/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 09:25:49 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/06 16:17:02 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *pointer, unsigned int size)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)pointer;
	while (size > 0)
	{
		*ptr = 0;
		ptr++;
		size --;
	}
}

//cast ptr into unsigned char pointer to change mem byte by byte
//set ptr as 0 to change the byte
//increment ptr to move to next position in memory
// decrement size to track remaining bytes and prevent over running memory
//when size is zero then every byte will have been set to zero.