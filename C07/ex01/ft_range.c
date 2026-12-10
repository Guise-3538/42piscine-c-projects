/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:36:25 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/10 11:52:50 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	*ft_range(int min, int max);

/*#include <stdio.h>
int	main(void)
{
	int	*arr;
	int	i = 0;

	arr = ft_range(-23, 16);
	if (arr == NULL)
		return (0);
	while (i < 39)
	{
		printf("%d\n", arr[i]);
		i++;
	}
	return (0);
}*/

int	*ft_range(int min, int max)
{
	int	*result;
	int	i;

	if (min >= max)
		return (NULL);
	i = 0;
	result = malloc((max - min) * sizeof(int));
	while (i < max - min)
	{
		result[i] = i + min;
		i++;
	}
	return (result);
}
