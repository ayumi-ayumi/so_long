/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/04 17:33:40 by asato             #+#    #+#             */
/*   Updated: 2025/06/18 16:30:12 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	s1_len;
	size_t	start_idx;
	size_t	end_idx;
	char	*trimmed_str;

	if (!s1 || !set)
		return (NULL);
	s1_len = ft_strlen(s1);
	start_idx = 0;
	end_idx = s1_len;
	while (start_idx < s1_len && ft_strchr(set, s1[start_idx]))
		start_idx++;
	while (start_idx < s1_len && ft_strchr(set, s1[end_idx - 1]))
		end_idx--;
	trimmed_str = malloc(end_idx - start_idx + 1);
	if (!trimmed_str)
		return (NULL);
	ft_strlcpy(trimmed_str, s1 + start_idx, (end_idx - start_idx + 1));
	return (trimmed_str);
}

/*
#include <stdio.h>
int	main(void)
{
	char *s1 = "abHELLac";
	char *set = "ab";
	printf("%s\n", ft_strtrim(s1, set));
	return 0;
}
*/
