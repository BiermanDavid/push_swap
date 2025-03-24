/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa_sb_ss.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 11:11:32 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/24 22:48:50 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

//first stores head of stack
//second set as the position after
//first->next = second->next skips the second node and points to the third node.
//second is linked to the new head position
//update stack head so that it points to second, completing the swap.

void	swap_a(t_stack **a)
{
	t_stack	*first;
	t_stack	*second;

	if (!a || !(*a) || !((*a)->next))
		return ;
	first = *a;
	second = first->next;
	first->next = second->next;
	if (first->next)
		first->next->previous = first;
	second->next = first;
	second->previous = NULL;
	first->previous = second;
	*a = second;
	ft_printf("sa\n");
}

void	swap_b(t_stack **b)
{
	t_stack	*first;
	t_stack	*second;

	if (!b || !(b) || !((*b)-> next))
		return ;
	first = *b;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*b = second;
	ft_printf("sb\n");
}

void	swap_both(t_stack **a, t_stack **b)
{
	swap_a(a);
	swap_b(b);
	ft_printf("ss\n");
}
