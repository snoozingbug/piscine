/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 16:53:39 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/25 17:35:18 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_atoi(char *str)
{
	int	res;
	int	sign;

	res = 0;
	sign = 0;
	while (*str == ' ' || (unsigned char)(*str - 9) <= 4)
		str++;
	while (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = ~sign;
		str++;
	}
	while ((unsigned char)(*str - '0') <= 9)
	{
		res = (res << 3) + (res << 1) + (*str ^ '0');
		str++;
	}
	return ((res ^ sign) - sign);
}
