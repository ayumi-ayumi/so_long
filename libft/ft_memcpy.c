/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 17:08:16 by asato             #+#    #+#             */
/*   Updated: 2025/06/19 13:05:35 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dest_str;
	const unsigned char	*src_str;

	if (!dest && !src)
		return (NULL);
	i = 0;
	dest_str = (unsigned char *)dest;
	src_str = (const unsigned char *)src;
	while (i < n)
	{
		dest_str[i] = src_str[i];
		i++;
	}
	return (dest);
}

/*
#include <stdio.h>
#include <string.h>
int main(void)
{
	char dest[20] = "Yo! ";
	char src[] = "Hello, World!";

	ft_memcpy(dest, src, 4);

	printf("%s\n", dest);

	return 0;
}
*/
