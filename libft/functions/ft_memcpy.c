/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 09:25:57 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/16 18:53:05 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *source, size_t number)
{
	unsigned char		*dest_byte;
	const unsigned char	*source_byte;

	if (dest == NULL && source == NULL)
	{
		return (NULL);
	}
	dest_byte = (unsigned char *)dest;
	source_byte = (const unsigned char *)source;
	while (number--)
	{
		*dest_byte = *source_byte;
		dest_byte++;
		source_byte++;
	}
	return (dest);
}

// cast dest and source to unsigned char (1 byte size)
// allows byte by byte manipulation
// iterate until index reaches n while copying each byte over