/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 11:05:07 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/24 22:27:11 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

void	push_a(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!b || !(*b))
		return ;
	temp = *b;
	*b = (*b)->next;
	if (*b)
		(*b)->previous = NULL;
	temp->next = *a;
	if (*a)
		(*a)->previous = temp;
	*a = temp;
	ft_printf("pa\n");
}

void	push_b(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!a || !(*a))
		return ;
	temp = *a;
	*a = (*a)->next;
	if (*a)
		(*a)->previous = NULL;
	temp->next = *b;
	if (*b)
		(*b)->previous = temp;
	*b = temp;
	ft_printf("pb\n");
}
