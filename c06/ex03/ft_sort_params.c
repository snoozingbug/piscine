/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:43:19 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/25 21:54:21 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	str_cmp(char *s1, char *s2)
{
	while (*s1 && *s2 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

void	put_str(char *str)
{
	while (*str)
	{
		write(1, str, 1);
		str++;
	}
	write(1, "\n", 1);
}

void	sort_argv(char **start, char **end)
{
	char	**cur;
	char	*tmp;

	while (start < end)
	{
		cur = start + 1;
		while (cur <= end)
		{
			if (str_cmp(*start, *cur) > 0)
			{
				tmp = *start;
				*start = *cur;
				*cur = tmp;
			}
			cur++;
		}
		start++;
	}
}

int	main(int argc, char **argv)
{
	char	**cur;
	char	**last;

	if (argc <= 1)
		return (0);
	last = argv + argc - 1;
	sort_argv(argv + 1, last);
	cur = argv + 1;
	while (cur <= last)
	{
		put_str(*cur);
		cur++;
	}
	return (0);
}
