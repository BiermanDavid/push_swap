/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra_rrb_rrr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 11:11:41 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/03 13:24:26 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

void	rev_rotate_a(t_stack **a, bool print)
{
	t_stack	*temp;
	t_stack	*previous;

	if (!a || !(a) || !((*a)-> next))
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
	printf("rra\n");
}

void	rev_rotate_b(t_stack **b, bool print)
{
	t_stack	*temp;
	t_stack	*previous;

	if (!b || !(b) || !((*b)-> next))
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
	printf("rrb\n");
}

void	rev_rotate_both(t_stack **a, t_stack **b)
{
	rev_rotate_a(a);
	rev_rotate_b(b);
	ft_printf("rrr\n");
}
