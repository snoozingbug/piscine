/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 02:27:01 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/18 16:36:10 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr(int nb)
{
	int		power;
	int		num;
	char	digit;

	num = nb;
	if (num >= 0)
	{
		num = -num;
	}
	else
	{
		write(1, "-", 1);
	}
	power = -1000000000;
	while (num / power == 0 && power < -1)
	{
		power /= 10;
	}
	while (power < 0)
	{
		digit = (num / power) + '0';
		write(1, &digit, 1);
		num %= power;
		power /= 10;
	}
}
int main(void)
{
	int nb;
	nb = 5;
	ft_putnbr(nb);
	return (0);
}
