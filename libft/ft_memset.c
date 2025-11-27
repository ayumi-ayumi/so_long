/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/21 16:27:08 by asato             #+#    #+#             */
/*   Updated: 2025/06/19 12:42:03 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	unsigned char	*str;
	size_t			i;

	str = (unsigned char *)s;
	i = 0;
	while (i < n)
	{
		str[i] = (unsigned char)c;
		i++;
	}
	return (s);
}

/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char str[60] = "This is an apple which I picked up yesterday.";
	// memset(str, '*', 5 * sizeof(char));
	ft_memset(str + 11, '*', 5 * sizeof(char));
	printf("%s", str);
	return 0;
}
*/
