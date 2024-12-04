/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/04 15:56:41 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/04 19:16:03 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../libft/libft.h"

t_stack	sort_two(t_stack **a)
{
	if ((*a)->number > (*a)->next->number)
		swap_a(a);
	return (**a);
}

// t_stack	sort_three(void)
// {

// }
