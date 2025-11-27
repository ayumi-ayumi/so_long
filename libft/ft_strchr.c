/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 19:10:38 by asato             #+#    #+#             */
/*   Updated: 2025/06/12 21:36:29 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	target_char;

	i = 0;
	target_char = (unsigned char)c;
	while (s[i] != '\0')
	{
		if (s[i] == target_char)
			return ((char *)(s + i));
		i++;
	}
	if (target_char == '\0')
		return ((char *)(s + i));
	return (NULL);
}

/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char *a = "The rain in Spain falls mainly on the plains";
	int c = 'S';
	printf("%s", ft_strchr(a, c));
	// printf("%s", strchr(a, c));
	return 0;
}
*/
