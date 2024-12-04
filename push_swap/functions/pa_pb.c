/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pa_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/03 11:05:07 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/03 14:23:16 by dabierma         ###   ########.fr       */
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
	temp->next = *a;
	*a = temp;
	ft_printf("pa\\n");
}

void	push_b(t_stack **a, t_stack **b)
{
	t_stack	*temp;

	if (!a || !(*a))
		return ;
	temp = *a;
	*a = (*a)->next;
	temp->next = *b;
	*b = temp;
	ft_printf("pb\\n");
}
