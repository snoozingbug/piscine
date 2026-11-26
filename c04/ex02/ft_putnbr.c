/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:56:38 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/18 16:24:24 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	int		power;
	int		num;
	char	digit;

	power = -1000000000;
	num = nb;
	if (num >= 0)
		num = -num;
	else
		write (1, "-", 1);
	while (num / power == 0 && power < -1)
		power /= 10;
	while (power < 0)
	{
		digit = (num / power) + '0';
		write (1, &digit, 1);
		num %= power;
		power /= 10;
	}
}
