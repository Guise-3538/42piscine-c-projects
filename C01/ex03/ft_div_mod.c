/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hoang-sn <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 15:17:52 by hoang-sn          #+#    #+#             */
/*   Updated: 2026/11/23 15:44:37 by hoang-sn         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_div_mod(int a, int b, int *div, int *mod);

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*int	main(void)
{
	int	div_res;
	int	mod_res;

	div_res = 0;
	mod_res = 0;
	ft_div_mod(11, 4, &div_res, &mod_res);
	printf("%d and %d. division = %d, modulo = %d", 11, 4, div_res, mod_res);
	return (0);
}*/
