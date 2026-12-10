/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 15:59:07 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/04 11:56:56 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
unsigned int	ft_strlcat(char *dest, char *src, unsigned int size);

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size && dest[i] != '\0')
		i++;
	if (i < size)
	{
		while (i < size - 1 && *src != '\0')
		{
			dest[i] = *src;
			src++;
			i++;
		}
		dest[i] = '\0';
	}
	while (*src != '\0')
	{
		src++;
		i++;
	}
	return (i);
}

/*#include <stdio.h>
int	main(void)
{
	char	dest[] = "Hello";
	char	*src;
	unsigned int	n;

	src = "World!";
	n = ft_strlcat(dest, src, 8);
	printf("total len attempted: %d\n", n);
	printf("actual result: %s", dest);
	return (0);

}*/
