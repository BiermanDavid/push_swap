/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 14:58:53 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/24 22:55:02 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <stdbool.h>
# include <limits.h>

typedef struct s_stack
{
	int					value;
	int					current_position;
	int					final_index;
	int					push_price;
	bool				above_median;
	bool				cheapest;
	// struct s_stack		target_node;
	struct s_stack		*next;
	struct s_stack		*previous;
}	t_stack;

//stack_maker.c Stack Initation & free Utils
void	stack_init(t_stack **stack, char **args, int is_split);
void	append_node(t_stack **stack, int nbr);
void	free_stacks(t_stack *a, t_stack *b);
//push_swap_utils.c t_stack Utils
int		stack_length(t_stack *stack);
t_stack	*find_last_node(t_stack *stack);
t_stack	*smallest_element(t_stack *stack);
t_stack	*largest_element(t_stack *stack);
int		check_if_sorted(t_stack *stack);
//sa_sb_ss.c Swap Utils
void	swap_a(t_stack **a);
void	swap_b(t_stack **a);
void	swap_both(t_stack **a, t_stack **b);
//ra_rb_rr.c Rotate Utils
void	rotate_a(t_stack **a);
void	rotate_b(t_stack **a);
void	rotate_both(t_stack **a, t_stack **b);
//rra_rrb_rrr.c Reverse Rotate Utils
void	rev_rotate_a(t_stack **a);
void	rev_rotate_b(t_stack **a);
void	rev_rotate_both(t_stack **a, t_stack **b);
//pa_pb.c Push Utils
void	push_a(t_stack **a, t_stack **b);
void	push_b(t_stack **a, t_stack **b);
//basic_sort.c Small Stack Sorting Utils
void	sort_two(t_stack **a);
void	sort_three(t_stack **a);
void	simple_sort(t_stack **a, t_stack **b);
//full_sort.c Radix Sort function
void	radix_sort(t_stack **a, t_stack **b);
#endif