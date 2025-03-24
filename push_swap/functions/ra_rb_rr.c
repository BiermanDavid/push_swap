/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra_rb_rr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 11:05:21 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/24 22:57:42 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

/**
 * edge case for if stack is empty or only contains one element
 * save top element to a first variable
 * temp = temp->next; is temp++ until end of list
 * node at end is filled with the number in temp
 * first is incremented to the next position a = first->next
 * head is detached and set to null first->next = null
 */
void	rotate_a(t_stack **a)
{
	t_stack	*first;
	t_stack	*temp;

	if (!a || !(*a) || !((*a)->next))
		return ;
	first = *a;
	temp = *a;
	while (temp->next)
		temp = temp->next;
	temp->next = first;
	first->previous = temp;
	*a = first->next;
	(*a)->previous = NULL;
	first->next = NULL;
	ft_printf("ra\n");
}

void	rotate_b(t_stack **b)
{
	t_stack	*first;
	t_stack	*temp;

	if (!b || !(*b) || !((*b)->next))
		return ;
	first = *b;
	temp = *b;
	while (temp->next)
		temp = temp->next;
	temp->next = first;
	first->previous = temp;
	*b = first->next;
	(*b)->previous = NULL;
	first->next = NULL;
	ft_printf("rb\n");
}

void	rotate_both(t_stack **a, t_stack **b)
{
	rotate_a(a);
	rotate_b(b);
	ft_printf("rr\n");
}
