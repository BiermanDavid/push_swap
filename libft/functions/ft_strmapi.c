/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/17 17:02:15 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/18 16:44:38 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const	*s, char (*f)(unsigned int, char))
{
	char	*sptr;
	size_t	length;
	size_t	index;

	index = 0;
	length = ft_strlen(s);
	if (s == NULL || f == NULL)
		return (NULL);
	sptr = malloc(length + 1);
	if (sptr == NULL)
		return (NULL);
	while (index < length)
	{
		sptr[index] = f(index, s[index]);
		index++;
	}
	sptr[length] = '\0';
	return (sptr);
}
