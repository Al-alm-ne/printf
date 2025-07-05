/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 12:51:28 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/19 12:51:36 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_convert(va_list args, char type)
{
	if (type == 'c')
	{
		ft_putchar_fd(va_arg(args, int), 1);
		return (1);
	}
	else if (type == 's')
		return (ft_print_str(va_arg(args, char *)));
	else if (type == 'p')
		return (ft_print_ptr(va_arg(args, void *)));
	else if (type == 'd' || type == 'i')
		return (ft_print_int(va_arg(args, int)));
	else if (type == 'u')
		return (ft_print_base(va_arg(args, unsigned int), "0123456789"));
	else if (type == 'x')
		return (ft_print_base(va_arg(args, unsigned int), "0123456789abcdef"));
	else if (type == 'X')
		return (ft_print_base(va_arg(args, unsigned int), "0123456789ABCDEF"));
	else if (type == '%')
		return (write(1, "%", 1));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	int		len;
	int		index;
	va_list	args;

	len = 0;
	index = 0;
	va_start(args, str);
	while (str[index])
	{
		if (str[index] == '%')
		{
			len += ft_convert(args, str[index + 1]);
			index++;
		}
		else
			len += write(1, &str[index], 1);
		index++;
	}
	va_end(args);
	return (len);
}

#include <stdio.h>
#include <limits.h>
/*
int main (void)
{
	int i  = 0;
	char *s = NULL;
	unsigned int x = 42;
	int j;
	int y;
	unsigned int u = UINT_MAX;
	
	j = ft_printf("Meu: string: %s, int: %i, pointer: %p, X: %X, x: %x, uint: %u %%: %%\n", s, i, &s, (unsigned int)x, (unsigned int)x, u);
	y = printf("Ori: string: %s, int: %i, pointer: %p, X: %X, x: %x, uint: %u %%: %%\n", s, i, &s, (unsigned int)x, (unsigned int)x, u);
	printf("meu retorno: %i\n", j);
	printf("original retorno: %i\n", y);
}*/	
