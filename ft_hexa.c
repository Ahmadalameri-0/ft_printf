/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abani-am <abani-am@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 10:24:13 by abani-am          #+#    #+#             */
/*   Updated: 2025/12/20 12:06:56 by abani-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_hexa(unsigned int n, int *len, int upper)
{
	char	*hex;

	if (upper)
		hex = "0123456789ABCDEF";
	else
		hex = "0123456789abcdef";
	if (n >= 16)
	{
		ft_hexa(n / 16, len, upper);
		ft_hexa(n % 16, len, upper);
	}
	else
	{
		ft_putchar(hex[n]);
		(*len)++;
	}
}
/*#include <stdio.h>
int	main()
{
	int	i;
	i = 0;
	ft_hexa(77, &i, 0);
	printf("\nlen = %d\n", i);
}*/
