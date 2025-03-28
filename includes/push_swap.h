/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 14:58:53 by dabierma          #+#    #+#             */
<<<<<<< HEAD:push_swap/push_swap.h
/*   Updated: 2025/02/18 15:04:51 by dabierma         ###   ########.fr       */
=======
/*   Updated: 2025/03/28 14:04:36 by dabierma         ###   ########.fr       */
>>>>>>> master:includes/push_swap.h
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define MIN (-2147483648)
# define MAX 2147483647

# include "../libft/libft.h"
# include <stdbool.h>
<<<<<<< HEAD:push_swap/push_swap.h

typedef struct s_stack
{
	int					number;
	int					index;
	int					cost;
	bool				median;
	bool				cheapest;
=======
# include <limits.h>

typedef struct s_stack
{
	int					value;
>>>>>>> master:includes/push_swap.h
	struct s_stack		*next;
	struct s_stack		*previous;
	struct s_stack		*target;
}	t_stack;

//stack_maker.c Stack Initation & free Utils
void	stack_init(t_stack **stack, char **args);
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
<<<<<<< HEAD:push_swap/push_swap.h
//rotates
=======
//ra_rb_rr.c Rotate Utils
>>>>>>> master:includes/push_swap.h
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
<<<<<<< HEAD:push_swap/push_swap.h

//algorythims
void	sort_two(t_stack **a);
void	sort_three(t_stack **a);

=======
//basic_sort.c Small Stack Sorting Utils
void	sort_two(t_stack **a);
void	sort_three(t_stack **a);
void	sort_small(t_stack **a, t_stack **b);
//full_sort.c Radix Sort function
void	radix_sort(t_stack **a, t_stack **b);
//error.c Error handling for Arguments
int		check_duplicates(char **args);
int		check_out_of_range(char **args);
int		check_non_numeric(char **args);
void	validate_args(char **args);
int		argument_handler(int argc, char **argv, t_stack **a);
>>>>>>> master:includes/push_swap.h
#endif