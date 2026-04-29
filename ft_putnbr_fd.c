/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/11/03 16:02:03 by emorshhe          #+#    #+#             */
/*   Updated: 2023/11/14 09:29:39 by emorshhe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long int	a;

	a = (long int) n;
	if (a < 0)
	{
		ft_putchar_fd ('-', fd);
		a = -a;
	}
	if (a > 9)
	{
		ft_putnbr_fd(a / 10, fd);
		ft_putchar_fd ((a % 10) + '0', fd);
	}
	if (a >= 0 && a < 10)
		ft_putchar_fd(a + '0', fd);
}
