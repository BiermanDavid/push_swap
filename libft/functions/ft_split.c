/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 15:17:46 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 13:45:11 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	make_memory(char **substring_array, int position, size_t size);
static int	count_substrings(char const *s, char delimeter);
static int	fill_substr(char **substring_array, char const *s, char delimeter);

static int	fill_substr(char **substring_array, char const *s, char delimeter)
{
	size_t	len;
	int		index;

	index = 0;
	while (*s)
	{
		len = 0;
		while (*s == delimeter)
			s++;
		while (s[len] && s[len] != delimeter)
			len++;
		if (len > 0)
		{
			if (make_memory(substring_array, index, len + 1))
				return (1);
			ft_strlcpy(substring_array[index], s, len + 1);
			index++;
		}
		s = s + len;
	}
	return (0);
}

static int	count_substrings(char const *s, char delimeter)
{
	size_t	word_count;
	int		inside_word;

	word_count = 0;
	inside_word = 0;
	while (*s)
	{
		if (*s == delimeter)
		{
			inside_word = 0;
		}
		else if (!inside_word)
		{
			inside_word = 1;
			word_count++;
		}
		s++;
	}
	return (word_count);
}

static int	make_memory(char **substring_array, int position, size_t size)
{
	substring_array[position] = malloc(size);
	if (substring_array[position] == NULL)
	{
		while (position > 0)
		{
			free(substring_array[--position]);
			substring_array[position] = NULL;
		}
		free(substring_array);
		return (1);
	}
	return (0);
}

char	**ft_split(char const *s, char c)
{
	size_t	word_count;
	char	**substring_array;

	if (s == NULL)
		return (NULL);
	word_count = count_substrings(s, c);
	substring_array = malloc((word_count + 1) * sizeof(char *));
	if (substring_array == NULL)
		return (NULL);
	substring_array[word_count] = NULL;
	if (fill_substr(substring_array, s, c))
	{
		ft_free_split(substring_array);
		return (NULL);
	}
	return (substring_array);
}
