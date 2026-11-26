/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jdhakal <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 23:07:15 by jdhakal           #+#    #+#             */
/*   Updated: 2026/11/15 13:43:51 by jdhakal          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_rev_int_tab(int *tab, int size)
{
	int	left;
	int	right;

	left = 0;
	right = size - 1;
	while (left < right)
	{
		tab[left] ^= tab[right];
		tab[right] ^= tab[left];
		tab[left] ^= tab[right];
		left++;
		right--;
	}
}
