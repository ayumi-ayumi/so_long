/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 17:32:46 by asato             #+#    #+#             */
/*   Updated: 2025/06/02 14:58:28 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (needle[0] == '\0')
		return ((char *)haystack);
	while (haystack[i] && i < len)
	{
		j = 0;
		while (haystack[i + j] != '\0'
			&& needle[j] != '\0'
			&& haystack[i + j] == needle[j]
			&& i + j < len)
		{
			j++;
		}
		if (needle[j] == '\0')
			return ((char *)&haystack[i]);
		i++;
	}
	return (NULL);
}

/*
#include <stdio.h>
int main(void)
{
	// char largestring[] = "Foo Bar Baz";
	char smallstring[] = "Bar";
	char *ptr;

	ptr = ft_strnstr(NULL, smallstring, 4);
	// ptr = ft_strnstr("lorem ipsum dolor sit amet", "dolor", 15);
	printf("%s", ptr);

	return 0;
}
*/
