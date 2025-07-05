/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_base.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/19 12:48:15 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/19 12:50:54 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	prt_base(unsigned int num, char *base)
{
	size_t	baselen;

	baselen = ft_strlen(base);
	if (num >= baselen)
		prt_base(num / baselen, base);
	write(1, &base[num % baselen], 1);
}

static size_t	ndec_digits(unsigned int num, char *base)
{
	size_t	ndigits;
	size_t	baselen;

	ndigits = 0;
	baselen = ft_strlen(base);
	if (!num)
		return (1);
	while (num)
	{
		ndigits++;
		num /= baselen;
	}
	return (ndigits);
}

int	ft_print_base(unsigned int num, char *base)
{
	prt_base(num, base);
	return (ndec_digits(num, base));
}
