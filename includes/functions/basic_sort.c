/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   basic_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 11:07:09 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 13:52:16 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

static int	get_position(t_stack *stack, t_stack *target)
{
	int	position;

	position = 0;
	while (stack)
	{
		if (stack == target)
			return (position);
		stack = stack->next;
		position++;
	}
	return (-1);
}

void	sort_two(t_stack **a)
{
	if ((*a)->value > (*a)->next->value)
		swap_a(a);
}

void	sort_three(t_stack **a)
{
	int	first;
	int	second;
	int	third;

	first = (*a)->value;
	second = (*a)->next->value;
	third = (*a)->next->next->value;
	if (first > second && second > third)
	{
		swap_a(a);
		rev_rotate_a(a);
	}
	else if (first > third && third > second)
		rotate_a(a);
	else if (second > first && first > third)
		rev_rotate_a(a);
	else if (second > third && third > first)
	{
		rotate_a(a);
		swap_a(a);
		rev_rotate_a(a);
	}
	else if (third > first && first > second)
		swap_a(a);
}

void	sort_small(t_stack **a, t_stack **b)
{
	int		size;
	t_stack	*smallest;

	size = stack_length(*a);
	while (size > 3)
	{
		smallest = smallest_element(*a);
		while (*a != smallest)
		{
			if (get_position(*a, smallest) <= stack_length(*a) / 2)
				rotate_a(a);
			else
				rev_rotate_a(a);
		}
		push_b(a, b);
		size--;
	}
	sort_three(a);
	while (*b)
		push_a(a, b);
}
