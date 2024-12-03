/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 15:17:46 by dabierma          #+#    #+#             */
/*   Updated: 2024/10/22 16:50:58 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	make_memory(char **substring_array, int position, size_t size);
static int	count_substrings(char const *s, char delimeter);
static int	fill_substr(char **substring_array, char const *s, char delimeter);

//when substring is not delim, increment word count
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
//when the string reaches a delimiter, increment until its not a delimeter
//for fillable area, fill substring and call make memory to allocate space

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
// allocate memory and set up flag for if the memory allocation succeeds
// if mem allocate fails, return 0 and free the memory
// memory allocation decrements from the end to ensure entire substr free

static int	make_memory(char **substring_array, int position, size_t size)
{
	substring_array[position] = malloc(size);
	if (substring_array[position] == NULL)
	{
		while (position > 0)
		{
			free(substring_array[--position]);
		}
		free(substring_array);
		return (1);
	}
	return (0);
}

// count substrings, make memory for them, copy the memory spaces
// fill the memory space into array and return null on failure
char	**ft_split(char const *s, char c)
{
	size_t	word_count;
	char	**substring_array;

	if (s == NULL)
		return (NULL);
	word_count = count_substrings(s, c);
	substring_array = malloc((word_count +1) * sizeof(char *));
	if (substring_array == NULL)
		return (NULL);
	substring_array[word_count] = NULL;
	if (fill_substr(substring_array, s, c))
		return (NULL);
	return (substring_array);
}

//count words to check number of substrings
//allocate memory, maybe can use ftsubstr?
//identify delimiter?
//extract token based on delimiter?
//allocate space in memory for substrings
//copy word_count maybe use memcpy?
//*s++ increment then dereference, (*s)++; dereference then increment
//null terminate the array of strings by making it equal to null.
// save more space, exception function???