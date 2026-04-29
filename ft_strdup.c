/* ************************************************************************** */
/*									      */
/*							  :::	   ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*						      +:+ +:+	      +:+     */
/*   By: emorshhe <emorshhe@student.42.rio>	    +#+  +:+	   +#+	      */
/*						  +#+#+#+#+#+	+#+	      */
/*   Created: 2023/10/25 21:01:57 by emorshhe	       #+#    #+#	      */
/*   Updated: 2023/11/12 15:03:35 by emorshhe         ###   ########.fr       */
/*									      */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*str;
	char	*str1;
	int		i;

	str1 = (char *) s;
	str = (char *)malloc ((ft_strlen(str1) + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (str1[i] != '\0')
	{
		str[i] = str1[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
