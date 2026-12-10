/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 10:34:12 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/27 12:04:51 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size)
{
	int	tmp;
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = 0;
		while(j < size - i - 1)
		{
			if(tab[j] > tab[j + 1])
			{
				tmp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

int	main(void)
{
	int	sizzle;
	int	wow[10] = {8, 5, 4, 2, 4, 4, 9, 22, 7, 10};
	int	i;

	sizzle = 10;
	i = 0;
	ft_sort_int_tab(wow, sizzle);
	while (i < sizzle)
	{
		printf("%d, ", *(wow + i));
		i++;
	}
}
