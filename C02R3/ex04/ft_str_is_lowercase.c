/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:33:23 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/26 10:55:08 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_str_is_lowercase(char *str);

int	ft_str_is_lowercase(char *str)
{
	int		i;
	int		lower;
	char	c;

	i = 0;
	if (*str == '\0')
		return (1);
	while (*(str + i) != '\0')
	{
		c = *(str + i);
		lower = (c >= 'a' && c <= 'z');
		if (!lower)
			return (0);
		i++;
	}
	return (1);
}

/*#include <stdio.h>
int	main(void)
{
	char	*mystr;

	mystr = "jjjDjjjjjjjjjjjjjjjj";
	printf("%d", ft_str_is_lowercase(mystr));
	return (0);
}*/
