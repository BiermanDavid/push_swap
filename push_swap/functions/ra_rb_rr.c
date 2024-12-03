/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ra_rb_rr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 11:05:21 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/03 13:14:26 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

void	rotate_a(t_stack **a, bool print)
{
	t_stack	*first;
	t_stack	*temp;

	if (!a || !(a) || !((*a)-> next))
		return ;
	first = *a;
	temp = *a;
	while (temp->next)
		temp = temp->next;
	temp->next = first;
	*a = first->next;
	first->next = NULL;
	ft_printf("ra\n");
}

void	rotate_b(t_stack **b, bool print)
{
	t_stack	*first;
	t_stack	*temp;

	if (!b || !(b) || !((*b)-> next))
		return ;
	first = *b;
	temp = *b;
	while (temp->next)
		temp = temp->next;
	temp->next = first;
	*b = first->next;
	first->next = NULL;
	ft_printf("rb\n");
}

void	rotate_both(t_stack **a, t_stack **b)
{
	rotate_a(a);
	rotate_b(b);
	ft_printf("rr\n");
}
