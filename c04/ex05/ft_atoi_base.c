/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 09:52:37 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/23 19:35:04 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	check_base(char *base)
{
	char	*start;
	char	*forward;

	start = base;
	while (*base)
	{
		if (*base == '-' || *base == '+'
			|| *base == ' ' || (unsigned char)(*base - 9) <= 4)
			return (-1);
		forward = base + 1;
		while (*forward)
		{
			if (*base == *forward)
				return (-1);
			forward++;
		}
		base++;
	}
	if ((base - start) < 2)
		return (-1);
	return (base - start);
}

int	base_index(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i])
	{
		if (c == base[i])
			return (i);
		i++;
	}
	return (-1);
}

int	ft_atoi_base(char *str, char *base)
{
	int		base_len;
	int		sign;
	long	res;

	base_len = check_base(base);
	if (base_len < 2)
		return (0);
	sign = 1;
	res = 0;
	while (*str == ' ' || (unsigned char)(*str - 9) <= 4)
		str++;
	while (*str == '-' || *str == '+')
		if (*str++ == '-')
			sign = -sign;
	while (*str && base_index(*str, base) >= 0)
	{
		res = res * base_len + base_index(*str, base);
		str++;
	}
	return (res * sign);
}
