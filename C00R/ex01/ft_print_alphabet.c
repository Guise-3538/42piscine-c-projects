/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_alphabet.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 12:50:25 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/23 11:06:28 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_print_alphabet(void);

void	ft_print_alphabet(void)
{
	char	afabet;

	afabet = 'a';
	while (afabet <= 122)
	{
		write(1, &afabet, 1);
		afabet++;
	}
}
