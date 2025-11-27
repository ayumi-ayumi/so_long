/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/12 21:44:32 by asato             #+#    #+#             */
/*   Updated: 2025/10/14 20:17:11 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	get_len(long n);

char	*ft_itoa(int n)
{
	long	num;
	char	*result_str;
	size_t	len;

	num = n;
	len = get_len(num);
	result_str = malloc(len + 1);
	if (!result_str)
		return (NULL);
	result_str[len] = '\0';
	if (num < 0)
	{
		result_str[0] = '-';
		num = -num;
	}
	if (n == 0)
		result_str[0] = '0';
	while (num > 0)
	{
		len--;
		result_str[len] = (num % 10) + '0';
		num = num / 10;
	}
	return (result_str);
}

int	get_len(long n)
{
	size_t	len;

	len = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

/*
#include <stdio.h>
int main(void)
{
	printf("%s", ft_itoa(-20));
}
*/
