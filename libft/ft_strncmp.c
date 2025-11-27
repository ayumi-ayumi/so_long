/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 16:55:41 by asato             #+#    #+#             */
/*   Updated: 2025/10/11 21:58:32 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if ((unsigned char)s1[i] != (unsigned char)s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		if (s1[i] == '\0')
			break ;
		i++;
	}
	return (0);
}

/*
#include <stdio.h>
#include <string.h>
int main(void)
{
	// char str1[] = "ABC";
	// char str2[] = "ABCd";
	// printf("%d\n", ft_strncmp(str1, str2, 4));
	// printf("%d", strncmp(str1, str2, 4));
	printf("%d\n", strncmp("0", "0", 1));
	printf("%d\n", ft_strncmp("0", "0", 1));
	printf("%c\n", 92);

	return 0;
}
*/
