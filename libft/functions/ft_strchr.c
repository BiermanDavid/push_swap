/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 09:26:02 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/16 17:37:36 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *str, int character)
{
	const unsigned char	*str_cast;
	unsigned char		character_cast;

	str_cast = (const unsigned char *)str;
	character_cast = (unsigned char) character;
	while (*str_cast != '\0')
	{
		if (*str_cast == character_cast)
		{
			return ((char *)(str_cast));
		}
		str_cast++;
	}
	if (character_cast == '\0')
	{
		return ((char *)(str_cast));
	}
	return (0);
}

// #include <stdio.h>
// int main(int argc, char *argv[])
// {
// 	char *string = "This is my lucky string!";
// 	char *find = ft_strchr(string, 'l');
// 	printf("found: %s\n", find);
// 	return (0);
// }
