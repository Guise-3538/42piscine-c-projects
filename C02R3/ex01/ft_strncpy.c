/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 14:44:12 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/26 16:46:53 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strncpy(char *dest, char *src, unsigned int n);

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && *(src + i) != '\0')
	{
		*(dest + i) = *(src + i);
		i++;
	}
	while (i < n)
	{
		*(dest + i) = '\0';
		i++;
	}
	return (dest);
}

/*#include <stdio.h>
int	main(void)
{
	char desti[9] = "ertertert";
	char *sorc;
	unsigned int n;

	//desti = "what";
	sorc = "lmao";
	n = 9;
	ft_strncpy(desti, sorc, n);
	printf("%s", desti);
	return (0);
}*/
