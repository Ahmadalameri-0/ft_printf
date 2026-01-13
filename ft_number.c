/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_number.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abani-am <abani-am@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:33:29 by abani-am          #+#    #+#             */
/*   Updated: 2025/12/18 10:00:08 by abani-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_number(int x, int *len)
{
	size_t	nb;

	nb = x;
	if (x < 0)
	{
		(*len)++;
		ft_putchar('-');
		nb = nb * -1;
	}
	if (nb < 10)
	{
		(*len)++;
		ft_putchar(nb + '0');
	}
	else
	{
		ft_number(nb / 10, len);
		ft_number(nb % 10, len);
	}
}
