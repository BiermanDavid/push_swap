/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_maker.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 13:56:51 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 13:57:42 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

//allocate memory for the element using the passed value
//store value and make the next position NULL for end of list/unlinked nodespace
//return the newly made node
//repeat in loop to create nodes for all numbers in the stack.
void	append_node(t_stack **stack, int nbr)
{
	t_stack	*new_node;
	t_stack	*temp;

	new_node = malloc(sizeof(t_stack));
	if (!new_node)
		exit(1);
	new_node->value = nbr;
	new_node->next = NULL;
	if (*stack == NULL)
		*stack = new_node;
	else
	{
		temp = *stack;
		while (temp->next)
			temp = temp->next;
		temp->next = new_node;
	}
}

void	free_stacks(t_stack *a, t_stack *b)
{
	t_stack	*temp;

	while (a)
	{
		temp = a;
		a = a->next;
		free(temp);
	}
	while (b)
	{
		temp = b;
		b = b->next;
		free(temp);
	}
}

void	stack_init(t_stack **stack, char **args)
{
	int	i;
	int	nbr;

	i = 0;
	while (args[i])
	{
		nbr = ft_atoi(args[i]);
		append_node(stack, nbr);
		i++;
	}
}
