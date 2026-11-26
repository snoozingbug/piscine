/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 12:42:20 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/16 14:28:00 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_display_string(unsigned char c)
{
	char	*hex;

	hex = "0123456789abcdef";
	write (1, "\\", 1);
	write (1, &hex[c / 16], 1);
	write (1, &hex[c % 16], 1);
}

void	ft_putstr_non_printable(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < 32 || str[i] > 126)
			ft_display_string((unsigned char)str[i]);
		else
			write (1, &str[i], 1);
		i++;
	}
}
