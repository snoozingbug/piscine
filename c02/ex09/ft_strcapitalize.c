/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 17:14:21 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/17 02:27:11 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	is_alnum(char c)
{
	return ((c >= 'a' && c <= 'z')
		|| (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'));
}

char	*ft_strcapitalize(char *str)
{
	char	*start;

	start = str;
	while (*str)
	{
		while (*str && !is_alnum(*str))
			str++;
		if (*str >= 'a' && *str <= 'z')
			*str -= 32;
		if (*str)
			str++;
		while (is_alnum(*str))
		{
			if (*str >= 'A' && *str <= 'Z')
				*str += 32;
			str++;
		}
	}
	return (start);
}
