/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 15:56:41 by dabierma          #+#    #+#             */
/*   Updated: 2025/02/18 15:53:24 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

void	sort_two(t_stack **a)
{
	if ((*a)->number > (*a)->next->number)
		swap_a(a);
}

void	sort_three(t_stack **a)
{
	t_stack *first = *a;
	t_stack *second = (first)->next;
	t_stack *third = second->next;

	if ((first)->number > second->number && (first)->number < third->number)
		swap_a(a);
	else if ((first)->number > second->number && second->number > third->number)
	{
		swap_a(a);
		rev_rotate_a(a);
	}
	else if ((first)->number > second->number && (first)->number > third->number && second->number < third->number)
		rotate_a(a);
	else if ((first)->number < second->number && (first)->number < third->number && second->number > third->number)
	{
		swap_a(a);
		rotate_a(a);
	}
	else if ((first)->number < second->number && (first)->number > third->number)
		rev_rotate_a(a);
}

// void	sort_all(t_stack **a, t_stack **b)
// {
// 	int	length;

// 	length = stack_length(*a);
// 	if (length-- > 3 && !check_if_sorted(*a))
// 		pb(b, a);
// 	if (length-- > 3 && !check_if_sorted(*a))
// 		pb(b, a);
// 	while(length-- >  3 && !check_if_sorted(*a))
// 	{
// 		make_stack_a(*a, *b);
// 		transfer_stacks(a, b);
// 	}
// 	sort_three(a);
// 	while (*b)
// 	{
// 		make_stack_b(*a, *b);
// 		transfer_stacks(a, b)
// 	}
// 	current_index(*a);
// 	min_on_top(a);	
// }
