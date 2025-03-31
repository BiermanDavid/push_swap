/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:05:28 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/31 09:53:57 by dabierma         ###   ########.fr       */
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
		return (0);
	if (!argument_handler(argc, argv, &a))
		return (1);
	length = stack_length(a);
	if (!check_if_sorted(a))
	{
		if (length == 2)
			sort_two(&a);
		else if (length == 3)
			sort_three(&a);
		else if (length == 4 || length == 5)
			sort_small(&a, &b);
		else if (length > 5)
			radix_sort(&a, &b);
	}
	if (a || b)
		free_stacks(a, b);
	return (0);
}
