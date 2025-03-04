/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 14:58:53 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/04 13:14:23 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <stdbool.h>
# include <limits.h>

typedef struct s_stack
{
	int					nbr;
	struct s_stack		*next;
	struct s_stack		*previous;
}	t_stack;

//handle errors

//t_stack initiation
t_stack	*make_stack_a(int argc, char **argv);

//node initiation
t_stack	*create_node(int value);

//free stacks
void	free_stacks(t_stack *a, t_stack *b);

//t_stack utils
int		stack_length(t_stack *stack);
t_stack	*find_last_node(t_stack *stack);
t_stack	*smallest_element(t_stack *stack);
t_stack	*largest_element(t_stack *stack);
int		check_if_sorted(t_stack *stack);

//swaps
void	swap_a(t_stack **a);
void	swap_b(t_stack **a);
void	swap_both(t_stack **a, t_stack **b);
//rotates
void	rotate_a(t_stack **a);
void	rotate_b(t_stack **a);
void	rotate_both(t_stack **a, t_stack **b);
//reverse rotates
void	rev_rotate_a(t_stack **a);
void	rev_rotate_b(t_stack **a);
void	rev_rotate_both(t_stack **a, t_stack **b);
//pushes
void	push_a(t_stack **a, t_stack **b);
void	push_b(t_stack **a, t_stack **b);
//simple algorythims
t_stack	sort_two(t_stack **a);
void	sort_three(t_stack **a);
//radix sort related functions
void	radix_sort(t_stack **a, t_stack **b);
void	radix_a(t_stack **a, t_stack **b);
void	radix_b(t_stack **a, t_stack **b, int bit_position);
#endif