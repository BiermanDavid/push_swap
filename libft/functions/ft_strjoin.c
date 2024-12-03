/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 11:42:52 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/18 13:25:30 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(const char *s1, const char *s2)
{
	size_t	s1_length;
	size_t	str2_length;
	size_t	total_length;
	char	*result;

	if (s1 == NULL || s2 == NULL)
	{
		return (NULL);
	}
	s1_length = ft_strlen(s1);
	str2_length = ft_strlen(s2);
	total_length = s1_length + str2_length +1;
	result = malloc(total_length);
	if (result == NULL)
	{
		return (NULL);
	}
	ft_strlcpy(result, s1, s1_length + 1);
	ft_strlcat(result, s2, total_length);
	return (result);
}
