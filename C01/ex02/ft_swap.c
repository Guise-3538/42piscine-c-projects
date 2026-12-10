/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:21:14 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/23 15:21:33 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b);

void	ft_swap(int *a, int *b)
{
	int	slot1;

	slot1 = *a;
	*a = *b;
	*b = slot1;
}

/*int main(void)
{
	int x;
	int y;

	x = 2;
	y = 7;
	printf("before: %d, %d\n", x, y);
	ft_swap(&x, &y);
	printf("after: %d, %d", x, y);
	return (0);
}*/
