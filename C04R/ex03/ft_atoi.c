/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:57:57 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/07 10:49:16 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_atoi(char *str);

int	ft_atoi(char *str)
{
	int	i;
	int	minus_h;
	int	result;

	i = 0;
	minus_h = 0;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
	{
		i++;
	}
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			minus_h++;
		i++;
	}
	while (str[i] >= 48 && str[i] <= 57)
	{
		result = result * 10 + (str[i] - 48);
		i++;
	}
	if (minus_h % 2 != 0)
		return (-result);
	return (result);
}

/*#include <stdio.h>
int	main(void)
{
	char	*inputstr;

	inputstr = "    -+++++-+-----3452345wc-++321-";
	printf("%d", ft_atoi(inputstr));
}*/
