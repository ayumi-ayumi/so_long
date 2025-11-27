/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 16:21:05 by asato             #+#    #+#             */
/*   Updated: 2025/06/04 17:17:36 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t			s1_len;
	size_t			s2_len;
	char			*joined_str;
	char			*str1;
	unsigned char	*str2;

	s1_len = ft_strlen(s1);
	s2_len = ft_strlen(s2);
	str1 = (char *)s1;
	str2 = (unsigned char *)s2;
	joined_str = malloc(s1_len + s2_len + 1);
	if (!joined_str)
		return (NULL);
	ft_memcpy(joined_str, s1, s1_len);
	ft_memcpy(joined_str + s1_len, s2, s2_len);
	joined_str[s1_len + s2_len] = '\0';
	return (joined_str);
}

/*
#include <stdio.h>
int	main(void)
{
	char str1[15] = "Hello ";
	char *str2 = "World!";
	printf("%s", ft_strjoin(str1, str2));
	return (0);
}
*/
