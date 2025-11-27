/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 12:44:05 by asato             #+#    #+#             */
/*   Updated: 2025/06/02 14:57:32 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	unsigned char		target_char;
	const unsigned char	*str;

	i = 0;
	target_char = (unsigned char)c;
	str = s;
	while (i < n)
	{
		if (str[i] == target_char)
			return ((void *)(str + i));
		i++;
	}
	return (NULL);
}

/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char *a = "ab\0cdecde";
	int c = 'c';
	// printf("%s", (char *)memchr(a, c, 5));
	printf("%s\n", (char *)ft_memchr(a, c, 5));
	printf("%p\n", (char *)ft_memchr(a, c, 15));
	printf("%p\n", &a[3]);
	printf("%s", a);
	return 0;
}
*/
