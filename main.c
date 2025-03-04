/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:05:28 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/04 13:25:37 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap/push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		length;

	a = NULL;
	b = NULL;
	if (argc <= 1)
		return (1);
	a = make_stack_a(argc, argv);
	length = stack_length(a);
	if (length == 2)
		sort_two(&a); 
	if (length == 3)
		sort_three(&a);
	else if (length > 5)
		radix_sort(&a, &b);
	free_stacks(a, b);
	return (0);
}
