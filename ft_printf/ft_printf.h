/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/28 16:14:14 by asato             #+#    #+#             */
/*   Updated: 2025/07/02 15:04:52 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../libft/libft.h"
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdio.h>
# include <stddef.h>
# include <stdint.h>
# include <limits.h>

/* Main function*/
int		ft_printf(const char *format, ...);

/* helper functions */
int		ft_putnbr(int n);
int		ft_putnbr_un(unsigned int n);
int		ft_puthex(unsigned int num, int isLower);
int		ft_putptr(unsigned long long num);
int		ft_putstr(char *s);
int		ft_putchar(char c);
void	handle_specifier(char specifier, va_list value, int *result);

#endif