/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <hoang-sn@student.42warsaw.pl>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:42:46 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/12/10 09:51:30 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdlib.h>

char	*ft_strjoin(int size, char **strs, char *sep);
int		ft_sizefinder(int size, char **strs, char *sep);
char	*help_join(int size, char **strs, char *sep, char *result);

/*#include <stdio.h>
int	main(void)
{
	char *arr[] = {"what if", "i think that", "i", "think."};
	char *sep = ".. ";

	printf("%s", ft_strjoin(4, arr, sep));
	return (0);
}*/

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;

	if (size <= 0)
	{
		result = malloc(1);
		*result = '\0';
		return (result);
	}
	result = malloc(ft_sizefinder(size, strs, sep) + 1);
	return (help_join(size, strs, sep, result));
}

int	ft_sizefinder(int size, char **strs, char *sep)
{
	int	i;
	int	j;
	int	sep_count;
	int	final;

	i = 0;
	final = 0;
	sep_count = 0;
	while (i < size)
	{
		j = 0;
		while (strs[i][j] != '\0')
		{
			final++;
			j++;
		}
		i++;
	}
	while (*sep != '\0')
	{
		sep_count++;
		sep++;
	}
	final = final + (sep_count * (size - 1));
	return (final);
}

char	*help_join(int size, char **strs, char *sep, char *result)
{
	int		i;
	int		j;
	char	*start;

	i = 0;
	start = result;
	while (i < size)
	{
		j = 0;
		while (strs[i][j] != '\0')
		{
			*result = strs[i][j++];
			result++;
		}
		j = 0;
		while (sep[j] != '\0' && i < size - 1)
		{
			*result = sep[j++];
			result++;
		}
		i++;
	}
	*result = '\0';
	return (start);
}
