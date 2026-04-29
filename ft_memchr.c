/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/24 17:41:30 by emorshhe          #+#    #+#             */
/*   Updated: 2023/11/12 14:33:05 by emorshhe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	char	*d;
	size_t	i;

	d = (char *) s;
	i = 0;
	while (i < n)
	{
		if (c == d[i])
			return (&d[i]);
		i++;
	}
	return (NULL);
}
