/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/09 09:26:08 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/16 18:22:35 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *str, const char *to_find, size_t n)
{
	size_t	index;
	size_t	find;

	index = 0;
	find = 0;
	if (to_find[0] == '\0')
	{
		return ((char *)str);
	}
	while (str[index] != '\0')
	{
		find = 0;
		while (str[index + find] == to_find[find] && (index + find) < n)
		{
			if (to_find[find + 1] == '\0')
			{
				return ((char *)&str[index]);
			}
			find++;
		}
		index++;
	}
	return (0);
}

// #include <stdio.h>

// // int main()
// // {
// //     char str[] = "42 Heilbronn";
// //     char to_find[] = "H";
// //     char *result = ft_strnstr(str, to_find, 20);
// //     if (result)
// //         printf("Found '%s' in '%s': %s\n", to_find, str, result);
// //     else
// //         printf("Did not find '%s' in '%s'\n", to_find, str);

// //     return 0;
// // }
