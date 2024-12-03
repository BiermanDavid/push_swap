/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/21 10:43:39 by dabierma          #+#    #+#             */
/*   Updated: 2024/11/25 14:43:41 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	format_finder(char format, va_list args)
{
	int	count;

	count = 0;
	if (format == '%')
		count = write(1, &format, 1);
	else if (format == 'c')
		count = ft_print_char(va_arg(args, int));
	else if (format == 's')
		count = ft_print_string(va_arg(args, char *));
	else if (format == 'd' || format == 'i')
		count = ft_print_nbr((long)va_arg(args, int));
	else if (format == 'x')
		count = ft_print_hex((unsigned long)va_arg(args, unsigned int), 16, 0);
	else if (format == 'X')
		count = ft_print_hex((unsigned long)va_arg(args, unsigned int), 16, 1);
	else if (format == 'p')
		count = ft_print_ptr(va_arg(args, char *));
	else if (format == 'u')
		count = ft_print_unsigned((unsigned int)va_arg(args, unsigned int));
	else
		return (-1);
	return (count);
}

int	ft_printf(const char	*format, ...)
{
	va_list	args;
	int		count;
	int		result;

	count = 0;
	va_start(args, format);
	while (*format != '\0')
	{
		if (*format == '%')
			result = format_finder(*(++format), args);
		else
			result = write(1, format, 1);
		if (result == -1)
		{
			va_end(args);
			return (-1);
		}
		count = count + result;
		format++;
	}
	va_end(args);
	return (count);
}
