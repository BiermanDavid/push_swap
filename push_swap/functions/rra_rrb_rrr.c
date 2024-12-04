/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra_rrb_rrr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 11:11:41 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/04 14:48:34 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

//edge case for if stack is empty or only contains one element
//temp set to head of stack for traversing
//while loop until last node
//previous set as second to last element
//temp is linked to head of stack
//then the stack head is made equal to temp since we dont need temp anymore
//previous-> next set to null to detach stack.
void	rev_rotate_a(t_stack **a)
{
	t_stack	*temp;
	t_stack	*previous;

	if (!a || !(*a) || !((*a)-> next))
		return ;
	temp = *a;
	previous = NULL;

	while (temp->next)
	{
		previous = temp;
		temp = temp->next;
	}
	temp->next = *a;
	*a = temp;
	previous->next = NULL;
	ft_printf("rra\n");
}

void	rev_rotate_b(t_stack **b)
{
	t_stack	*temp;
	t_stack	*previous;

	if (!b || !(*b) || !((*b)-> next))
		return ;
	temp = *b;
	previous = NULL;

	while (temp->next)
	{
		previous = temp;
		temp = temp->next;
	}
	temp->next = *b;
	*b = temp;
	previous->next = NULL;
	ft_printf("rrb\n");
}

void	rev_rotate_both(t_stack **a, t_stack **b)
{
	rev_rotate_a(a);
	rev_rotate_b(b);
	ft_printf("rrr\n");
}
