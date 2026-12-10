/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:48:09 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/09 17:15:22 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_fibonacci(int index);

/*#include <stdio.h>
int	main(void)
{
	int	what;

	what = ft_fibonacci(-34);
	printf("%d", what);
	return (0);
}*/

int	ft_fibonacci(int index)
{
	if (index == 1 || index == 0)
		return (index);
	else if (index < 0)
		return (-1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}
