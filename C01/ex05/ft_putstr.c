/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 16:10:18 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/24 15:07:16 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	count(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	ft_putstr(char *str)
{
	write(1, str, count(str));
}

/*int	main(void)
{
	char	*mystr;

	mystr = "askdjhikasjdaskzjcbnkszdjnbzdkjxcbnzkjsd";
	ft_putstr(mystr);
	return (0);
}*/
