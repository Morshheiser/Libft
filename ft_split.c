/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/31 18:55:25 by emorshhe          #+#    #+#             */
/*   Updated: 2023/11/17 18:02:53 by emorshhe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	ft_count(char *str, char c)
{
	char	*a;
	int		i;
	int		j;

	a = ft_strtrim (str, &c);
	if (!a)
		return (-1);
	i = 0;
	j = 0;
	if (a[i] != c)
		j++;
	while (a[i])
	{
		if (a[i] == c && a[i + 1] != c)
		{
			j++;
		}
		i++;
	}
	free(a);
	return (j);
}

static char	**matrix(char const *s, char c, char **str, int words)
{
	int	i;
	int	j;
	int	in;

	i = 0;
	j = 0;
	while (j < words && s[i])
	{
		if (s[i] != c)
		{
			in = i;
			while (s[i] != c && s[i] != '\0')
				i++;
			str[j] = ft_substr(s, (unsigned int)in, (size_t)(i - in));
			if (!str[j++])
				return (NULL);
		}
		i++;
	}
	str[j] = NULL;
	return (str);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		words;

	if (!s)
		return (NULL);
	words = ft_count((char *)s, c);
	if (words == -1)
		return (NULL);
	str = (char **) malloc ((words + 1) * sizeof(char *));
	if (!str)
		return (NULL);
	return (matrix(s, c, str, words));
}
