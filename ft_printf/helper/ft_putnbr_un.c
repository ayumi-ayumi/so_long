/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_un.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/28 16:10:57 by asato             #+#    #+#             */
/*   Updated: 2025/06/30 21:07:20 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_un(unsigned int n)
{
	int	len;

	len = 1;
	if (n >= 10)
		len += ft_putnbr_un(n / 10);
	ft_putchar((n % 10) + '0');
	return (len);
}
