/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/25 15:05:28 by dabierma          #+#    #+#             */
/*   Updated: 2025/02/18 15:53:30 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft/libft.h"
#include "push_swap/push_swap.h"

int main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_stack	*temp_a;
	t_stack	*temp_b;
	int		length;

	a = NULL;
	b = NULL;

	if (argc <= 1)
		return (1);
	a = make_stack_a(argc, argv);
	length = stack_length(a);
	if (length == 2)
		sort_two(&a);
	else if (length == 3)
		sort_three(&a);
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
