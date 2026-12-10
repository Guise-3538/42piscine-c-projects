/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 15:42:57 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/26 10:54:04 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_str_is_alpha(char *str);

int	ft_str_is_alpha(char *str)
{
	int		i;
	char	c;
	int		upper;
	int		lower;

	i = 0;
	if (*str == '\0')
		return (1);
	while (*(str + i) != '\0')
	{
		c = *(str + i);
		upper = (c >= 'A' && c <= 'Z');
		lower = (c >= 'a' && c <= 'z');
		if (!upper && !lower)
			return (0);
		i++;
	}
	return (1);
}

/*#include <stdio.h>
int main(void)
{
	char *mystr;

	mystr = "jhsGH3HHHHdsjdsancnnxc";
	printf("%d", ft_str_is_alpha(mystr));
	return (0);
}*/
