/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 20:06:46 by asato             #+#    #+#             */
/*   Updated: 2025/06/30 21:04:15 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	int				result;
	va_list			args;

	result = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%')
		{
			format++;
			handle_specifier(*format, args, &result);
		}
		else
			result += ft_putchar(*format);
		format++;
	}
	va_end(args);
	return (result);
}

/*
#include <stdio.h>
int	main(void)
{
	// char *str = "HELL World!";
	int q = ft_printf("%x\n", 0);
	// int q = ft_printf("%x\n", 100);
	printf("124: %d\n", q);
	int j = printf("%x\n", 0);
	printf("127: %d\n", j);
	// int r = write(1, "ab", 2);
	// printf("128: %d\n", r);

	return (0);
}
*/