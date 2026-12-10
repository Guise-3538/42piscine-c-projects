/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:45:56 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/26 12:52:11 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_ultimate_div_mod(int *a, int *b);

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	slot1;
	int	slot2;

	slot1 = *a / *b;
	slot2 = *a % *b;
	*a = slot1;
	*b = slot2;
}
#include <sdtio.h>
int	main(void)
{
	int	v1;
	int	v2;

	v1 = 11;
	v2 = 4;
	ft_ultimate_div_mod(&v1, &v2);
	printf("result: %d, %d", v1, v2);
	return (0);
}
