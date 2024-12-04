/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 13:38:20 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/04 13:37:49 by dabierma         ###   ########.fr       */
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
//allocate memory for the element using the passed value
//store value and make the next position NULL for end of list/unlinked nodespace
//return the newly made node
//repeat in loop to create nodes for all numbers in the stack.
t_stack	*create_node(int value)
{
	t_stack	*node;

	node = (t_stack *)malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	return (node);
}

t_stack	*make_stack_a(void)
{
	t_stack	*a;

	a = create_node(2);
	a->next = create_node(1);
	a->next->next = create_node(3);
	return (a);
}
