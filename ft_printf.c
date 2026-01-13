/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abani-am <abani-am@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 15:18:41 by abani-am          #+#    #+#             */
/*   Updated: 2025/12/20 15:35:34 by abani-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(va_list *args, char c)
{
	int	len;

	len = 0;
	if (c == 'c')
		len += ft_char(va_arg(*args, int));
	else if (c == 's')
		len += ft_string(va_arg(*args, char *));
	else if (c == 'd' || c == 'i')
		ft_number((va_arg(*args, int)), &len);
	else if (c == 'x')
		ft_hexa((va_arg(*args, unsigned int)), &len, 0);
	else if (c == 'X')
		ft_hexa((va_arg(*args, unsigned int)), &len, 1);
	else if (c == 'u')
		ft_unsigned((va_arg(*args, unsigned int)), &len);
	else if (c == 'p')
		len += ft_pointer(va_arg(*args, unsigned long long));
	else if (c == '%')
	{
		len++;
		ft_putchar('%');
	}
	return (len);
}

int	ft_printf(const char *str, ...)
{
	va_list	args;
	int		len;
	int		i;

	va_start (args, str);
	len = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%' && str[i + 1])
			len += ft_format(&args, str[++i]);
		else if
			(str[i] == '%')
				break;
		else
		{
			ft_putchar(str[i]);
			len++;
		}
		i++;
	}
	va_end(args);
	return (len);
}
int	main(void)
{
	int i = 100;
	ft_printf("%p\n", i);
	ft_printf("percent test: %%\n");
	ft_printf("Multiple: %% %% %%\n");
	ft_printf("Number: %d%%\n", 100);
	ft_printf("hello %\n");
	ft_printf("\n");
	ft_printf("%s\n", NULL);
	ft_printf("%d\n", -2147483648);
	ft_printf("%x\n", 0);
	ft_printf("%X\n",77);
	ft_printf("%u\n", 4294967295);
}
