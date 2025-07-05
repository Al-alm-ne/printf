/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memmove.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/18 13:56:31 by alde-alm          #+#    #+#             */
/*   Updated: 2024/10/18 14:31:04 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t		i;
	char		*tdest;
	char		*tsrc;

	if (!dest && !src)
		return (NULL);
	i = 0;
	tdest = (char *)dest;
	tsrc = (char *)src;
	if (tdest > tsrc)
	{
		while (n-- > 0)
			tdest[n] = tsrc[n];
	}
	else
	{
		while (i++ < n)
			tdest[i - 1] = tsrc[i - 1];
	}
	return (dest);
}
