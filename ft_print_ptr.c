/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 12:58:05 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/19 12:58:09 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	prt_hexa(unsigned long pr)
{
	static char	hexa[] = "0123456789abcdef";

	if (pr >= 16)
		prt_hexa(pr / 16);
	write(1, &hexa[pr % 16], 1);
}

static int	nhexa_digits(unsigned long num)
{
	int	ndigits;

	ndigits = 0;
	if (!num)
		return (1);
	while (num)
	{
		ndigits++;
		num /= 16;
	}
	return (ndigits);
}

int	ft_print_ptr(void *pr)
{
	if (!pr)
		return (write(1, "(nil)", 5));
	write(1, "0x", 2);
	prt_hexa((unsigned long)pr);
	return (nhexa_digits((unsigned long)pr) + 2);
}
