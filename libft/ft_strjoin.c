/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 14:19:30 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/13 14:19:35 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	lent;
	char	*str;

	if (!s1 && !s2)
		return (NULL);
	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	lent = ft_strlen(s1) + ft_strlen(s2);
	str = (char *)malloc((lent + 1) * sizeof(char));
	if (!str)
		return (NULL);
	ft_strlcpy(str, s1, lent + 1);
	ft_strlcat(str, s2, lent + 1);
	return (str);
}
