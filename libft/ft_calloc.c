/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/13 11:27:03 by alde-alm          #+#    #+#             */
/*   Updated: 2024/11/13 11:27:17 by alde-alm         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nelem, size_t elsize)
{
	size_t	tsize;
	void	*ptr;

	tsize = nelem * elsize;
	ptr = malloc(tsize);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, tsize);
	return (ptr);
}
