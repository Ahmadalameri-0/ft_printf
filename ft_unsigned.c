/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsigned.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abani-am <abani-am@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 16:14:46 by abani-am          #+#    #+#             */
/*   Updated: 2025/12/18 10:02:36 by abani-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_unsigned(unsigned int x, int *len)
{
	if (x < 10)
	{
		(*len)++;
		ft_putchar(x + '0');
	}
	else
	{
		ft_unsigned(x / 10, len);
		ft_unsigned(x % 10, len);
	}
}
