/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:34:08 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/10 10:28:32 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max);

/*#include <stdio.h>
int	main(void)
{
	int	*arr;
	int	result;
//	int	i = 0;

	result = ft_ultimate_range(&arr, 1, 52);
	printf("%d\n", result);
//	while (i < result)
//		printf("%d,", arr[i++]);
	return (0);
}*/

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	if (!range)
		return (-1);
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	i = 0;
	*range = malloc(((long)max - (long)min) * sizeof(int));
	if (!*range)
		return (-1);
	while (i < max - min)
	{
		(*range)[i] = i + min;
		i++;
	}
	return (i);
}
