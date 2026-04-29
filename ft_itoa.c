/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/03 19:14:23 by emorshhe          #+#    #+#             */
/*   Updated: 2023/11/17 18:52:46 by emorshhe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static int	count(long int n)
{
	int	i;

	i = 0;
	if (n < 0)
	{
		n = n * (-1);
		i++;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

static char	*number(int nb)
{
	long int		number;
	int				j;
	char			*str;

	j = count(nb);
	number = (long int) nb;
	str = (char *) malloc ((j + 1) * sizeof(char));
	if (!str)
		return (NULL);
	if (number < 0)
	{
		str[0] = '-';
		number *= -1;
	}
	str[j] = '\0';
	while (number > 0)
	{
		str[--j] = (number % 10) + '0';
		number = number / 10;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	long int	nb;
	char		*str;

	nb = (long int)n;
	if (nb == 0)
		return (ft_strdup("0"));
	else
		return (str = number(nb));
}
