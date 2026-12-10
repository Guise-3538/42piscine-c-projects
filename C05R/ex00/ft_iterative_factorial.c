/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:27:25 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/09 09:57:05 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_iterative_factorial(int nb);

/*#include <stdio.h>
int	main(void)
{
	printf("%d", ft_iterative_factorial(1));
}*/

int	ft_iterative_factorial(int nb)
{
	int	i;
	int	result;

	i = 0;
	result = 0;
	if (nb < 0)
		return (0);
	while (i <= nb)
	{
		if (i == 0)
			result = 1;
		else
			result *= i;
		i++;
	}
	return (result);
}
