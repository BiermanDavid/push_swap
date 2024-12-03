/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 14:58:53 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/03 11:28:16 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"

typedef struct s_stack
{
	int					number;
	int					index;
	int					cost;
	bool				above_middle;
	bool				cheapest;

	struct s_stack		*next;
	struct s_stack		*previous;
	struct s_stack		*target_node;
}	t_stack;

//handle errors

//t_stack initiation

//node initiation

//t_stack utils

//swaps
void	swap_a(t_stack **a, bool print);
void	swap_b(t_stack **a, bool print);
void	swap_both(t_stack **a, t_stack **b, bool print);
//rotates
void	rorate_a(t_stack **a, bool print);
void	rotate_b(t_stack **a, bool print);
void	rotate_both(t_stack **a, t_stack **b, bool print);
//reverse rotates
void	rev_rotate_a(t_stack **a, bool print);
void	rrev_rotate_b(t_stack **a, bool print);
void	rev_rotate_both(t_stack **a, t_stack **b, bool print);
//pushes
void	push_a(t_stack **a, t_stack **b, bool print);
void	push_b(t_stack **a, t_stack **b, bool print);

//algorythims
#endif