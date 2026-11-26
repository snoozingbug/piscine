/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_xor_params.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:25:33 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/26 19:25:38 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static int	str_cmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] != '\0' && s2[i] != '\0' && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

static void	put_str(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		write(1, &str[i], 1);
		i++;
	}
	write(1, "\n", 1);
}

static void	xor_swap(char **a, char **b)
{
	unsigned long	x;
	unsigned long	y;

	x = (unsigned long)*a;
	y = (unsigned long)*b;
	x ^= y;
	y ^= x;
	x ^= y;
	*a = (char *)x;
	*b = (char *)y;
}

int	main(int argc, char **argv)
{
	int	i;
	int	j;

	i = 0;
	while (++i < argc - 1)
	{
		j = i;
		while (++j < argc)
		{
			if (str_cmp(argv[i], argv[j]) > 0)
				xor_swap(&argv[i], &argv[j]);
		}
	}
	i = 1;
	while (i < argc)
		put_str(argv[i++]);
	return (0);
}

