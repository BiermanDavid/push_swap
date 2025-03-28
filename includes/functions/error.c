/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 14:01:54 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 14:21:56 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include "../../libft/libft.h"

int	check_non_numeric(char **args)
{
	int	i;
	int	j;

	i = 0;
	while (args[i])
	{
		j = 0;
		if (args[i][j] == '-' || args[i][j] == '+')
			j++;
		while (args[i][j])
		{
			if (!ft_isdigit(args[i][j]))
			{
				ft_putstr_fd("Error\n", 2);
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	check_duplicates(char **args)
{
	int		i;
	int		j;
	long	val1;
	long	val2;

	i = 0;
	while (args[i])
	{
		j = i + 1;
		while (args[j])
		{
			val1 = ft_atol(args[i]);
			val2 = ft_atol(args[j]);
			if (val1 == val2)
			{
				ft_putstr_fd("Error\n", 2);
				return (0);
			}
			j++;
		}
		i++;
	}
	return (1);
}

int	check_out_of_range(char **args)
{
	int		i;
	long	converted_val;

	i = 0;
	while (args[i])
	{
		converted_val = ft_atol(args[i]);
		if (converted_val > INT_MAX || converted_val < INT_MIN)
		{
			ft_putstr_fd("Error\n", 2);
			return (0);
		}
		i++;
	}
	return (1);
}

void	validate_args(char **args)
{
	if (!check_non_numeric(args))
		exit(1);
	if (!check_out_of_range(args))
		exit(1);
	if (!check_duplicates(args))
		exit(1);
}

int	argument_handler(int argc, char **argv, t_stack **a)
{
	char	**args;

	if (argc == 2)
	{
		args = ft_split(argv[1], ' ');
		if (!args)
		{
			ft_putstr_fd("Error\n", 2);
			return (0);
		}
		validate_args(args);
		stack_init(a, args);
		ft_free_split(args);
	}
	else
	{
		validate_args(argv + 1);
		stack_init(a, argv + 1);
	}
	return (1);
}
