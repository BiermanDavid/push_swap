/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 09:25:54 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/14 12:00:56 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *ptr1, const void *ptr2, size_t size)
{
	unsigned char	*ptr1_cast;
	unsigned char	*ptr2_cast;
	size_t			index;

	ptr1_cast = (unsigned char *) ptr1;
	ptr2_cast = (unsigned char *) ptr2;
	index = 0;
	while (index < size)
	{
		if (*ptr1_cast != *ptr2_cast)
		{
			return (*ptr1_cast - *ptr2_cast);
		}
		index++;
		ptr1_cast++;
		ptr2_cast++;
	}
	return (0);
}
