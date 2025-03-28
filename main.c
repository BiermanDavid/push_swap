/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:05:28 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 13:25:44 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "includes/push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		length;

	a = NULL;
	b = NULL;
	if (argc == 1 || (argc == 2 && !argv[1][0]))
		return (1);
	if (!argument_handler(argc, argv, &a));
		return (1);
	length = stack_length(a);
	if (length == 2)
		sort_two(&a);
	else if (length == 3)
		sort_three(&a);
	else if (length == 4 || length == 5)
		simple_sort(&a, &b);
	else if (length > 5)
		radix_sort(&a, &b);
	if (a || b)
		free_stacks(a, b);
	return (0);
}
