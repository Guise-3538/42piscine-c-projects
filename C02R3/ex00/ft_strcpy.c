/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:34:29 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/27 11:52:48 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strcpy(char *dest, char *src);

char	*ft_strcpy(char *dest, char *src)
{
	char	*toreturn;

	toreturn = dest;
	while (*src != 0)
	{
		*dest = *src;
		dest++;
		src++;
	}
	*dest = '\0';
	return (toreturn);
}

/*#include <stdio.h>
int	main(void)
{
	char	*source;
	char	destination[50] = "abcdefghijk";

	source = "WOWOW";
	printf("%s\n", destination);
	printf("%s", ft_strcpy(destination, source));
	return (0);
}*/
