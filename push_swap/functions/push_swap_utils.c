/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 13:38:20 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/04 18:35:37 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

//stack = stack-> is basically stack++;
int	stack_length(t_stack *stack)
{
	int	length;

	length = 0;
	while (stack)
	{
		length++;
		stack = stack->next;
	}
	return (length);
}

t_stack	*find_last_node(t_stack *head)
{
	if (!head)
		return (NULL);
	while (head->next)
		head = head->next;
	return (head);
}

t_stack	*smallest_element(t_stack *head)
{
	t_stack	*smallest;

	if (!head)
		return (NULL);
	smallest = head;
	while (head)
	{
		if (head->number < smallest->number)
			smallest = head;
		head = head->next;
	}
	return (smallest);
}

t_stack	*largest_element(t_stack *head)
{
	t_stack	*largest;

	if (!head)
		return (NULL);
	largest = head;
	while (head)
	{
		if (head->number > largest->number)
			largest = head;
		head = head->next;
	}
	return (largest);
}

//check if stack already sorted.
//check from start to finish with loop, if stack > next
//if this is true, return 1
//if at any point, return 0.
int	check_if_sorted(t_stack *stack)
{
	if (!stack || !(stack->next))
		return (1);
	while (stack->next)
	{
		if (stack->number > stack->next->number)
			return (0);
		stack = stack->next;
	}
	return (1);
}
