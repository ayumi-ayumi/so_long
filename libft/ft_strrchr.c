/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 20:38:23 by asato             #+#    #+#             */
/*   Updated: 2025/06/01 19:10:37 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	target_char;
	int				s_len;

	target_char = (unsigned char)c;
	s_len = (int)ft_strlen(s);
	while (s_len >= 0)
	{
		if (s[s_len] == target_char)
			return ((char *)(s + s_len));
		s_len--;
	}
	return (NULL);
}

/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char *a = "The rain in Spain falls mainly on the plains";
	int c = 'T';
	printf("%s\n", ft_strrchr(a, c));
	// printf("%s\n", ft_strrchr("xteste", 'x'));
	// printf("%s", strrchr("xteste", 'x'));
	return 0;
}
*/
