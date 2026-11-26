/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 04:31:21 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/10 11:58:32 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	project_basis(int n, int dim, char min_char, char *basis)
{
	int	i;

	if (dim == n)
	{
		write(1, basis, n);
		if (basis [0] <= '9' - n)
			write(1, ", ", 2);
		return ;
	}
	i = min_char;
	while (i <= '9')
	{
		basis[dim] = i;
		project_basis(n, dim + 1, i + 1, basis);
		i++;
	}
}

void	ft_print_combn(int n)
{
	char	basis[10];

	if ((n < 0) || (n > 9))
		return ;
	project_basis(n, 0, '0', basis);
}
