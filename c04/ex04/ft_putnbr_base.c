/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 21:03:14 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/23 19:38:49 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	check_base(char *base)
{
	char	*start;
	char	*forward;

	start = base;
	while (*base)
	{
		if (*base == '+' || *base == '-')
			return (0);
		forward = base + 1;
		while (*forward)
		{
			if (*base == *forward)
				return (0);
			forward++;
		}
		base++;
	}
	if (base - start < 2)
		return (0);
	return (base - start);
}

void	print_base(unsigned int n, char *base, unsigned int len)
{
	if (n >= len)
		print_base(n / len, base, len);
	write (1, base + (n % len), 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		base_len;
	long	n;

	base_len = check_base(base);
	if (base_len < 2)
		return ;
	n = nbr;
	if (nbr < 0)
	{
		write(1, "-", 1);
		n = -n;
	}
	print_base(n, base, base_len);
}
