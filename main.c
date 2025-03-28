/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:05:28 by dabierma          #+#    #+#             */
<<<<<<< HEAD
/*   Updated: 2025/02/18 15:53:30 by dabierma         ###   ########.fr       */
=======
/*   Updated: 2025/03/28 14:05:17 by dabierma         ###   ########.fr       */
>>>>>>> master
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
	if (!argument_handler(argc, argv, &a))
		return (1);
	length = stack_length(a);
	if (length == 2)
		sort_two(&a);
	else if (length == 3)
		sort_three(&a);
<<<<<<< HEAD
	// else
	// 	sort_all(&a, &b);
	while (a)
	{
		temp_a = a;
		a = a->next;
		free(temp_a);
	}
	while (b)
	{
		temp_b = b;
		b = b->next;
		free(temp_b);
	}
=======
	else if (length == 4 || length == 5)
		sort_small(&a, &b);
	else if (length > 5)
		radix_sort(&a, &b);
	if (a || b)
		free_stacks(a, b);
>>>>>>> master
	return (0);
}
