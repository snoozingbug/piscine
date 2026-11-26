/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:58:03 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/17 18:51:30 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	dest_len;
	unsigned int	src_len;
	unsigned int	available;

	dest_len = 0;
	src_len = ft_strlen(src);
	while (dest_len < size && dest[dest_len])
	{
		dest_len++;
	}
	if (dest_len >= size)
		return (size + src_len);
	available = size - dest_len - 1;
	dest += dest_len;
	while (*src && available > 0)
	{
		*dest = *src;
		src++;
		dest++;
		available--;
	}
	*dest = '\0';
	return (dest_len + src_len);
}
