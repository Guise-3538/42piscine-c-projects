/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:06:23 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/08 13:57:50 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c);
void	ft_putnbr_base(int nbr, char *base);
void	recursiveprint(long nbr, int baselen, char *base);
int		checkbase(char *base);

/*int	main(void)
{
	ft_putnbr_base(-2147483648, "0123456789ABCDEF");
}*/

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		baselen;
	long	nb;

	nb = nbr;
	baselen = checkbase(base);
	if (baselen == 0)
		return ;
	if (nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	recursiveprint(nb, baselen, base);
}

void	recursiveprint(long nbr, int baselen, char *base)
{
	if (nbr >= baselen)
		recursiveprint(nbr / baselen, baselen, base);
	ft_putchar(base[nbr % baselen]);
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
		else if (base[i] < 32 || base[i] > 126)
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
	if (i < 1)
		return (0);
	return (i);
}
