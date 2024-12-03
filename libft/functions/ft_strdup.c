/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 16:19:00 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/14 16:41:27 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *str)
{
	size_t	length;
	char	*memory_block;
	char	*source;
	char	*dest;

	length = ft_strlen(str) + 1;
	memory_block = malloc(length);
	source = (char *)str;
	dest = memory_block;
	if (memory_block == NULL)
		return (NULL);
	while (*source != '\0')
	{
		*dest = *source;
		dest++;
		source++;
	}
	*dest = '\0';
	return (memory_block);
}
