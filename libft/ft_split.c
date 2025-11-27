/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/05 19:18:19 by asato             #+#    #+#             */
/*   Updated: 2025/10/14 20:15:05 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	free_strings(char **strings, size_t	count);
static int	allocate_substr_idx(size_t len_str, char **strings, size_t idx);
static int	count_substrings(const char *str, char delimiter);
static int	split_and_fill(const char *str, char delimiter, char **strings);

char	**ft_split(char const *s, char c)
{
	size_t	count;
	char	**strings;

	if (!s)
		return (NULL);
	count = count_substrings(s, c);
	strings = malloc(sizeof(char *) * (count + 1));
	if (!strings)
		return (NULL);
	strings[count] = NULL;
	if (split_and_fill(s, c, strings))
	{
		free_strings(strings, count);
		return (NULL);
	}
	return (strings);
}

void	free_strings(char **strings, size_t	count)
{
	size_t	i;

	i = 0;
	while (i < count)
	{
		free(strings[i]);
		i++;
	}
	free(strings);
}

int	allocate_substr_idx(size_t len_str, char **strings, size_t idx)
{
	strings[idx] = malloc(len_str + 1);
	if (!strings[idx])
		return (1);
	return (0);
}

int	count_substrings(const char *str, char delimiter)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (str[i] == delimiter && str[i])
		i++;
	while (str[i])
	{
		count++;
		while (str[i] != delimiter && str[i])
			i++;
		while (str[i] == delimiter && str[i])
			i++;
	}
	return (count);
}

int	split_and_fill(const char *str, char delimiter, char **strings)
{
	size_t	i;
	size_t	idx;
	size_t	len_str;

	i = 0;
	idx = 0;
	while (str[i])
	{
		len_str = 0;
		while (str[i] == delimiter && str[i])
			i++;
		while (str[i] != delimiter && str[i])
		{
			len_str++;
			i++;
		}
		if (len_str)
		{
			if (allocate_substr_idx(len_str, strings, idx))
				return (1);
			ft_strlcpy(strings[idx], &str[i - len_str], len_str + 1);
			idx++;
		}
	}
	return (0);
}
/*
#include <stdio.h>
int	main(void)
{
	char *str = "aa/b//ccc///dd";
	char c = '/';
	int count = count_substrings(str, c);
	char **split_string = ft_split(str, c);
	for (int i = 0; i < count; i++)
	printf("%s\n", split_string[i]);
	free_strings(split_string, count);
	return 0;
}
*/
