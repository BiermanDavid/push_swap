/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   full_sort.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 11:21:27 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/04 13:23:11 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

void	radix_a(t_stack **a, t_stack **b)
{
	while (stack_length(*b) != 0)
		push_a(a, b);
}

void	radix_b(t_stack **a, t_stack **b, int bit_position)
{
	int	size;
	int	index;

	size = stack_length(*a);
	index = 0;
	while (index < size)
	{
		if (((*a)->nbr >> bit_position) & 1)
			rotate_a(a);
		else
			push_b(a, b);
		index++;
	}
}

void	radix_sort(t_stack **a, t_stack **b)
{
	int	max_bits;
	int	max_nbr;
	int	index;

	if (check_if_sorted(*a))
		return ;
	max_nbr = largest_element(*a)->nbr;
	max_bits = 0;
	while ((max_nbr >> max_bits) != 0)
		max_bits++;
	index = 0;
	while (index < max_bits)
	{
		radix_b(a, b, index);
		radix_a(a, b);
		if (check_if_sorted(*a))
			break ;
		index++;
	}
}
