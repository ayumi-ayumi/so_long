/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 18:25:28 by asato             #+#    #+#             */
/*   Updated: 2025/06/18 16:55:01 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	size_t	s_len;
	char	*str;
	int		i;

	s_len = ft_strlen(s);
	str = malloc((s_len + 1) * sizeof(s[0]));
	if (!str)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		str[i] = s[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char *p;
    char str[] = "200123";

    p = ft_strdup(str);
    // str[0] = 'z'; // strを書き換えてもpには影響しない

    printf("%p\n",str);
    printf("%p\n",p);
}
*/
