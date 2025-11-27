/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/28 16:10:43 by asato             #+#    #+#             */
/*   Updated: 2025/06/30 21:11:45 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int num, int isLower)
{
	int		remain;
	char	converted[20];
	int		i;
	int		len;

	i = 0;
	len = 0;
	if (num == 0)
		return (ft_putchar('0'));
	while (num > 0)
	{
		remain = num % 16;
		if (remain > 9)
			converted[i] = 'A' + isLower + (remain - 10);
		else
			converted[i] = remain + '0';
		num = num / 16;
		i++;
	}
	while (i--)
		len += ft_putchar(converted[i]);
	return (len);
}
