/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: abani-am <abani-am@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/17 15:12:23 by abani-am          #+#    #+#             */
/*   Updated: 2025/12/20 11:59:33 by abani-am         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <unistd.h>
# include <stdlib.h>
# include <stdarg.h>

int		ft_printf(const char *str, ...);
int		ft_pointer(unsigned long long k);
int		ft_string(char *str);
int		ft_char(int c);
int		ft_putchar(int c);
void	ft_unsigned(unsigned int x, int *len);
void	ft_number(int x, int *len);
void	ft_hexa(unsigned int n, int *len, int upper);

#endif
