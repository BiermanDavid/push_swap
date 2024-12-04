/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_maker.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 13:56:51 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/04 18:32:44 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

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
	node->number = value;
	node->next = NULL;
	return (node);
}

t_stack	*make_stack_a(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*new_node;
	int		index;

	index = argc -1;
	while (index > 0)
	{
		new_node = create_node(ft_atoi(argv[index]));
		new_node->next = a;
		a = new_node;
		index--;
	}
	return (a);
}
