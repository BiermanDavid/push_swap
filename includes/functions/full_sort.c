/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   full_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 11:21:27 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 17:04:29 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

/**
 * find largest nbr in the stack
 * count how many bits are needed to represent it
 * shift the nbr right bit by bit
 * increment bit count until nbr becomes 0
 * return total count of bits
 */
static int	calculate_max_bits(t_stack *stack)
{
	int	max;
	int	max_bits;

	max = 0;
	max_bits = 0;
	while (stack)
	{
		if (stack->value > max)
			max = stack->value;
		stack = stack->next;
	}
	while ((max >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

/**
 * find largest amount of bits needed for biggest nbr
 * process one bit at a time from least to most significant
 * if bit is 0, push to b
 * if its 1 rotate to bottom of a
 * push eveything from b to a and repeat
 */
void	radix_sort(t_stack **a, t_stack **b)
{
	int	max_bits;
	int	size;
	int	i;
	int	j;

	size = stack_length(*a);
	max_bits = calculate_max_bits(*a);
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if ((((*a)->value >> i) & 1) == 0)
				push_b(a, b);
			else
				rotate_a(a);
			j = j + 1;
		}
		while (*b)
			push_a(a, b);
		i = i + 1;
	}
}
