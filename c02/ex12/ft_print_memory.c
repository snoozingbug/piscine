/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 19:50:04 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/17 19:52:39 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_address(unsigned long addr)
{
	char	*base;
	char	c;
	int		shift;

	base = "0123456789abcdef";
	shift = 60;
	while (shift >= 0)
	{
		c = base[(addr >> shift) & 0x0F];
		write(1, &c, 1);
		shift -= 4;
	}
}

void	ft_print_hex_line(unsigned char *data, unsigned int start,
		unsigned int size)
{
	char			*base;
	char			hex[2];
	unsigned int	i;

	base = "0123456789abcdef";
	i = 0;
	while (i < 16)
	{
		if (start + i < size)
		{
			hex[0] = base[(data[start + i] >> 4) & 0x0F];
			hex[1] = base[data[start + i] & 0x0F];
			write(1, hex, 2);
		}
		else
			write(1, "  ", 2);
		if (i % 2 == 1)
			write(1, " ", 1);
		i++;
	}
}

void	ft_print_chars(unsigned char *data, unsigned int start,
		unsigned int size)
{
	unsigned int	i;
	unsigned char	c;

	i = 0;
	while (i < 16 && start + i < size)
	{
		c = data[start + i];
		if (c >= 32 && c <= 126)
			write(1, &c, 1);
		else
			write(1, ".", 1);
		i++;
	}
}

void	ft_print_line(unsigned char *data, unsigned int start,
		unsigned int size)
{
	ft_print_address((unsigned long)(data + start));
	write(1, ": ", 2);
	ft_print_hex_line(data, start, size);
	write(1, " ", 1);
	ft_print_chars(data, start, size);
	write(1, "\n", 1);
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned char	*data;
	unsigned int	i;

	if (size == 0)
		return (addr);
	data = (unsigned char *)addr;
	i = 0;
	while (i < size)
	{
		ft_print_line(data, i, size);
		i += 16;
	}
	return (addr);
}
