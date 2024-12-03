/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/02 14:58:53 by dabierma          #+#    #+#             */
/*   Updated: 2024/12/02 17:22:59 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"

typedef struct s_stack_node
{
	int					number;
	int					index;
	int					cost;
	bool				above_middle;
	bool				cheapest;

	struct s_stack_node	*next;
	struct s_stack_node	*previous;
	struct s_stack_node	*target_node;
}	t_stack_node;

//handle errors

//stack initiation

//node initiation

//stack utils

//commands
void	sa(t_stack_node **a, bool print);
void	sb(t_stack_node **a, bool print);
void	ss(t_stack_node **a, t_stack_node **b, bool print);
void	ra(t_stack_node **a, bool print);
void	rb(t_stack_node **a, bool print);
void	rr(t_stack_node **a, t_stack_node **b, bool print);
void	rra(t_stack_node **a, bool print);
void	rrb(t_stack_node **a, bool print);
void	rrr(t_stack_node **a, t_stack_node **b, bool print);
void	pa(t_stack_node **a, t_stack_node **b, bool print);
void	pb(t_stack_node **a, t_stack_node **b, bool print);

//algorythims
#endif