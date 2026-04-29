/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/30 16:57:53 by emorshhe          #+#    #+#             */
/*   Updated: 2023/11/17 18:20:06 by emorshhe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	i;
	size_t	l;

	if (!s1 || !s2)
		return (0);
	i = ft_strlen(s1) + ft_strlen(s2);
	str = (char *) malloc((i + 1) * sizeof(char));
	if (!str)
		return (NULL);
	l = 0;
	while (l < ft_strlen(s1))
	{
		str[l] = s1[l];
		l++;
	}
	i = 0;
	while (i < ft_strlen(s2))
	{
		str[l + i] = s2[i];
		i++;
	}
	str[l + i] = '\0';
	return (str);
}
