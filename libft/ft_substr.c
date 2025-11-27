/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 16:20:48 by asato             #+#    #+#             */
/*   Updated: 2025/06/19 13:27:52 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	char	*ft_strndup(char const *original, size_t size);

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	i;
	size_t			s_len;
	char			*sub_str;

	i = 0;
	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (s_len == 0 || start >= s_len || len == 0)
		return (sub_str = ft_strdup(""));
	if (start + len <= s_len)
		sub_str = ft_strndup(s + start, len);
	else
		sub_str = ft_strndup(s + start, s_len - start);
	return (sub_str);
}

char	*ft_strndup(char const *original, size_t size)
{
	char	*sub;

	sub = malloc(size + 1);
	if (!sub)
		return (NULL);
	ft_memcpy(sub, original, size);
	sub[size] = '\0';
	return (sub);
}

/*
#include <stdio.h>
int main(void)
{
	char *str = "Hello";
	printf("%s", ft_substr(str, 0, 4));
	return 0;
}
*/
