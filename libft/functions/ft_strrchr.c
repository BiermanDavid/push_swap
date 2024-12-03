/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/16 17:51:16 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/16 17:55:30 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *str, int character)
{
	unsigned char		character_cast;
	const unsigned char	*str_cast;
	const char			*copy;

	copy = NULL;
	str_cast = (const unsigned char *)str;
	character_cast = (unsigned char)character;
	while (*str_cast != '\0')
	{
		if (*str_cast == character_cast)
		{
			copy = (const char *)str_cast;
		}
		str_cast++;
	}
	if (character_cast == '\0')
	{
		return ((char *)str_cast);
	}
	return ((char *)(copy));
}

// #include <stdio.h>
// int main(int argc, char *argv[])
// {
// 	char *sing = "a1bc a2bc a3bc";
// 	char *find = ft_srchr(sing, '1');
// 	printf("found: %str\n", find);
// 	return (0);
// }

// needs to return last char as copy.
// *copy is index
//loop to end of the sing
//make check to see if the character is equal to the end of the sing