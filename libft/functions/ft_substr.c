/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/14 17:25:43 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/16 11:39:39 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t		str_length;
	char		*substr;
	size_t		remaining_length;

	str_length = ft_strlen(s);
	remaining_length = str_length - start;
	if (s == NULL)
		return (NULL);
	if (start >= str_length)
	{
		substr = malloc(1);
		if (substr == NULL)
			return (NULL);
		substr[0] = '\0';
		return (substr);
	}
	if (len > str_length - start)
		len = str_length - start;
	substr = malloc (len +1);
	if (substr == NULL)
		return (NULL);
	ft_strlcpy(substr, s + start, len +1);
	return (substr);
}
