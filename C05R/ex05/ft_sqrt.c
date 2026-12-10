/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:13:05 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/07 11:41:37 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_sqrt(int nb);

/*#include <stdio.h>
int	main(void)
{
	printf("%d", ft_sqrt(144));
	return (0);
}*/

int	ft_sqrt(int nb)
{
	int	cmp;

	cmp = 1;
	while ((cmp * cmp) < nb)
		cmp++;
	if (cmp * cmp == nb)
		return (cmp);
	return (0);
}
