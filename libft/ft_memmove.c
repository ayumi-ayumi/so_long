/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 17:43:21 by asato             #+#    #+#             */
/*   Updated: 2025/06/02 14:57:42 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	unsigned char		*dest_str;
	const unsigned char	*src_str;
	size_t				i;

	dest_str = dest;
	src_str = src;
	if (dest_str == src_str || n == 0)
		return (dest_str);
	if (dest_str < src_str)
	{
		i = 0;
		while (i < n)
		{
			dest_str[i] = src_str[i];
			i++;
		}
	}
	else
	{
		while (n--)
			dest_str[n] = src_str[n];
	}
	return (dest);
}

/*
#include <stdio.h>
#include <string.h>
int main(void)
{
	char src[] = "ABCDEFG";
	// char src2[] = "123";
	// memmove(src, src + 3, 5);
	ft_memmove(src + 3, src, 5);
	printf("%s\n", src);
	// printf("%s", src2);
	return 0;
}
*/
