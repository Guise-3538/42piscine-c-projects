/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 13:37:01 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/04 11:42:44 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strstr(char *str, char *to_find);

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	if (*to_find == '\0')
		return (str);
	while (str[i] != '\0')
	{
		j = 0;
		while (to_find[j] != '\0' && str[i + j] == to_find[j])
			j++;
		if (to_find[j] == '\0')
			return ((char *)&str[i]);
		i++;
	}
	return (0);
}

/*#include <stdio.h>
int	main(void)
{
	char *str = "we live in a twilight world";
	char *to_find = "live";
	printf("found: %s", ft_strstr(str, to_find));
	return (0);
}*/

/*#include <stdio.h>
#include <string.h>
#include <assert.h>

int	main(void)
{
	char *str = "mississippi";

	assert(ft_strstr(str, "miss") == str);
	assert(ft_strstr(str, "issi") == str + 1);

	assert(ft_strstr(str, "ppi") == str + 8);
	assert(ft_strstr(str, "mississippi") == str);
	assert(ft_strstr(str, "xyz") == 0);

	assert(ft_strstr(str, "") == str);
	assert(ft_strstr("", "") != 0);
	assert(ft_strstr("", "a") == 0);
	assert(ft_strstr("abc", "abcd") == 0);

	assert(ft_strstr("aaab", "aab") != 0);
	assert(ft_strstr("mississippi", "issip") == str + 4);
	assert(ft_strstr("Hello", "hello") == 0);
	assert(ft_strstr("abc\0def", "def") == 0);
	printf("All strstr tests passed!");
}*/
