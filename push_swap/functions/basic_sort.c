/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   basic_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/04 11:07:09 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/04 13:21:42 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

t_stack	sort_two(t_stack **a)
{
	if ((*a)->nbr > (*a)->next->nbr)
		swap_a(a);
	return (**a);
}

void	sort_three(t_stack **a)
{
	if ((*a)->nbr > (*a)->next->nbr && (*a)->nbr < (*a)->next->next->nbr)
		swap_a(a);
	else if ((*a)->nbr > (*a)->next->nbr && (*a)->nbr > (*a)->next->next->nbr)
	{
		rotate_a(a);
		if ((*a)->nbr > (*a)->next->nbr)
			swap_a(a);
	}
	else if ((*a)->nbr < (*a)->next->nbr)
	{
		if ((*a)->next->nbr > (*a)->next->next->nbr)
		{
			rev_rotate_a(a);
			if ((*a)->nbr > (*a)->next->nbr)
				swap_a(a);
		}
	}
}
