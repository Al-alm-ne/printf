/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strrchr.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/24 12:57:38 by alde-alm          #+#    #+#             */
/*   Updated: 2024/10/24 12:58:22 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	*lastoc;

	lastoc = NULL;
	while (*s)
	{
		if (*s == (char)c)
			lastoc = (char *)s;
		s++;
	}
	if (*s == (char)c)
		return ((char *)s);
	return (lastoc);
}
