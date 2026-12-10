/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:46:48 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/24 16:52:12 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_rev_int_tab(int *tab, int size)
{
	int	tmp;
	int	*start;
	int	*end;

	start = tab;
	end = tab + size - 1;
	while (start < end)
	{
		tmp = *start;
		*start = *end;
		*end = tmp;
		start++;
		end--;
	}
}

/*int	main(void)
{
	int	sizzle;
	int	wow[14] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 42, 23 ,43, 55};
	int	i;

	sizzle = 14;
	i = 0;
	ft_rev_int_tab(wow, sizzle);
	while (i < sizzle)
	{
		printf("%d,", *(wow + i));
		i++;
	}
	return (0);
}*/
