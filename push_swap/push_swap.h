/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 14:58:53 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/04 14:38:10 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"

typedef struct s_stack
{
	int					number;
	// int					index;
	// int					cost;
	// bool				above_middle;
	// bool				cheapest;

	struct s_stack		*next;
	struct s_stack		*previous;
	// struct s_stack		*target_node;
}	t_stack;

//handle errors

//t_stack initiation
t_stack	*make_stack_a(void);

//node initiation
t_stack	*create_node(int value);

//t_stack utils
int		stack_length(t_stack *stack);
t_stack	*find_last_node(t_stack *head);
t_stack	*smallest_element(t_stack *head);
t_stack	*largest_element(t_stack *head);

//swaps
void	swap_a(t_stack **a);
void	swap_b(t_stack **a);
void	swap_both(t_stack **a, t_stack **b);
//rotates
void	rorate_a(t_stack **a);
void	rotate_b(t_stack **a);
void	rotate_both(t_stack **a, t_stack **b);
//reverse rotates
void	rev_rotate_a(t_stack **a);
void	rev_rotate_b(t_stack **a);
void	rev_rotate_both(t_stack **a, t_stack **b);
//pushes
void	push_a(t_stack **a, t_stack **b);
void	push_b(t_stack **a, t_stack **b);

//algorythims
#endif