/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:05:28 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/02 17:18:27 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../libft/libft.h"
#include "../includes/push_swap.h"
#include "../includes/push_swap_utils.h"

int main(int argc, char **argv)
{
	t_stack_node	*a;
	t_stack_node	*b;

	a = NULL;
	b = NULL;

	if (argc == 1 || (argc ==2 && !argv[1][0]))
		return (1);
	else if (argc == 2)
		argv = split(argv[1], ' ');
	make_stack_a(&a argv + 1);
	if (!stack_sorted(a))
	{
		if (stack_len(a) == 2)
			sa(&a, false);
		else if (stack_len(a) == 3)
			sort_three(&a);
		else
			sort(&a, &b);
	}
	free_stack(&a);
	return (0);
}

// int partitions (int[] start, int[] end, int[] array)
// {
// 	int i;
// 	int j;

// 	while (i < j)
// }

//declare pointers to two linked lists stacks
//set both to null at start so they are empty
//handle input errors
//argc is string, split to substrings to extract individual numbers
//initialize stack by tacking numbers and put them into the stack
//handle integer overflow, duplicates, and make sure inputs are neg or pos
//if input is string, make sure its long int so that we can handle larger numbers without error
//append nodes to stack a
//check if stack a is sorted
//if not, impliment sorting alg
//check for 2 num, basic sort
//check for 3 num basic sort
//if more than three, sort algo 

//functions(utils):
//handle errors
//basic push swap algorythims
//stack lenth
//find last node
//find min
//find max
