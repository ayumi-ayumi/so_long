/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_specifier.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/28 15:06:35 by asato             #+#    #+#             */
/*   Updated: 2025/09/29 18:20:57 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	handle_specifier(char specifier, va_list value, int *result)
{
	if (specifier == 'c')
		*result += ft_putchar(va_arg(value, int));
	else if (specifier == 's')
		*result += ft_putstr(va_arg(value, char *));
	else if (specifier == 'p')
		*result += ft_putptr(va_arg(value, unsigned long long));
	else if (specifier == 'd' || specifier == 'i')
		*result += ft_putnbr(va_arg(value, int));
	else if (specifier == 'u')
		*result += ft_putnbr_un(va_arg(value, unsigned int));
	else if (specifier == 'x')
		*result += ft_puthex(va_arg(value, unsigned int), 32);
	else if (specifier == 'X')
		*result += ft_puthex(va_arg(value, unsigned int), 0);
	else if (specifier == '%')
		*result += ft_putchar('%');
}
