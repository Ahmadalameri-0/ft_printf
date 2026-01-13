/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abani-am <abani-am@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 14:38:55 by abani-am          #+#    #+#             */
/*   Updated: 2025/12/18 09:58:25 by abani-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_print_pointer(unsigned long long k, int *len)
{
	if (k >= 16)
	{
		ft_print_pointer(k / 16, len);
		ft_print_pointer(k % 16, len);
	}
	else
	{
		if (k < 10)
		{
			(*len)++;
			ft_putchar(k + '0');
		}
		else
		{
			(*len)++;
			ft_putchar(k - 10 + 'a');
		}
	}
}

int	ft_pointer(unsigned long long k)
{
	int	len;

	len = 0;
	if (!k)
		return (ft_string("(nil)"));
	len = len + write(1, "0x", 2);
	ft_print_pointer(k, &len);
	return (len);
}
