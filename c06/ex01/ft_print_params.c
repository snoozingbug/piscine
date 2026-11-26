/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 16:51:23 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/25 18:41:45 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*str;

	(void)argc;
	if (*argv)
		argv++;
	while (*argv)
	{
		str = *argv;
		while (*str)
			write (1, str++, 1);
		write (1, "\n", 1);
		argv++;
	}
	return (0);
}
