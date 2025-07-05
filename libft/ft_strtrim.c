/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 14:52:52 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/13 14:52:56 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	char_in(char c, char const *set)
{
	while (*set)
	{
		if (c == *set)
			return (1);
		set++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	const char	*last;
	size_t		lentrim;
	char		*trim;

	if (!s1 || !set)
		return (NULL);
	while (*s1 && char_in(*s1, set))
		s1++;
	last = s1 + ft_strlen(s1);
	while (last > s1 && char_in(*(last - 1), set))
		last--;
	lentrim = last - s1;
	trim = (char *)malloc((lentrim + 1) * sizeof(char));
	if (!trim)
		return (NULL);
	ft_strlcpy(trim, s1, lentrim + 1);
	return (trim);
}
