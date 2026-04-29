/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/03 15:43:50 by emorshhe          #+#    #+#             */
/*   Updated: 2023/11/17 18:22:24 by emorshhe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	long int	count;
	int			i;

	if (!s)
		return ;
	count = (long int)fd;
	i = 0;
	while (s[i] != '\0')
	{
		write(count, &s[i], 1);
		i++;
	}
}
