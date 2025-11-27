/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/28 16:11:14 by asato             #+#    #+#             */
/*   Updated: 2025/06/30 20:53:52 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(unsigned long long num)
{
	int		remain;
	char	converted[20];
	int		i;
	int		len;

	i = 0;
	len = 0;
	if (num != 0)
		len += ft_putstr("0x");
	else
		return (ft_putstr("(nil)"));
	while (num > 0)
	{
		remain = num % 16;
		if (remain > 9)
			converted[i] = 'a' + (remain - 10);
		else
			converted[i] = remain + '0';
		num = num / 16;
		i++;
	}
	while (i--)
		len += ft_putchar(converted[i]);
	return (len);
}
