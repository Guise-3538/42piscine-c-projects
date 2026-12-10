/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:38:45 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/07 11:05:34 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_atoi_base(char *str, char *base);
int	checkbase(char *base);
int	indexgetter(char c, char *base);

/*#include <stdio.h>
int	main(void)
{
	char	*input;
	int	output;

	input = "   ---+--10111011b0101";
	output = ft_atoi_base(input, "01");
	printf("%d", output);
}*/

int	ft_atoi_base(char *str, char *base)
{
	int	i;
	int	baselen;
	int	sign;
	int	result;

	i = 0;
	result = 0;
	sign = 1;
	baselen = checkbase(base);
	if (baselen == 0)
		return (0);
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign *= -1;
		i++;
	}
	while (indexgetter(str[i], base) != -1)
	{
		result = result * baselen + indexgetter(str[i], base);
		i++;
	}
	return (result * sign);
}

int	checkbase(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		else if (base[i] <= 32 || base[i] == 127)
			return (0);
		j = i + 1;
		while (base[j])
		{
			if (base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i <= 1)
		return (0);
	return (i);
}

int	indexgetter(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}
