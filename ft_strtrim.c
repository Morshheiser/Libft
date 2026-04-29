/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/30 19:12:23 by emorshhe          #+#    #+#             */
/*   Updated: 2023/11/06 17:23:08 by emorshhe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	size_t	i;
	size_t	j;
	size_t	a;

	if (!s1)
		return (NULL);
	i = ft_strlen(s1);
	j = 0;
	while (s1[j] != '\0' && j < i && ft_strchr(set, s1[j]))
		j++;
	while (i > j && ft_strchr(set, s1[i - 1]))
		i--;
	a = i - j;
	str = (char *) malloc ((a + 1) * sizeof(char));
	if (!str)
		return (NULL);
	a = 0;
	while (j < i)
		str[a++] = s1[j++];
	str[a] = '\0';
	return (str);
}
