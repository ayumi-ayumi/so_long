/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/27 16:34:41 by asato             #+#    #+#             */
/*   Updated: 2025/06/19 12:37:26 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void			*ptr;
	size_t			total_size;

	if (nmemb == 0 || size == 0)
		return (malloc(0));
	total_size = nmemb * size;
	if (size && ((total_size / size) != nmemb))
		return (NULL);
	ptr = malloc(total_size);
	if (!ptr)
		return (NULL);
	ft_bzero(ptr, total_size);
	return (ptr);
}

/*
#include <stdio.h>

int main(void)
{
	int *arr;
	int *arr2;
    int n = 5;
	arr = ft_calloc(5, 1);
	arr2 = calloc(5, 1);
	// arr = ft_calloc(n, sizeof(int));
	// arr2 = calloc(n, sizeof(int));
	for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = %d,\n", i, arr[i]);
    }
	for (int i = 0; i < n; i++)
    {
        printf("arr2[%d] = %d,\n", i, arr2[i]);
    }
	// printf("%d", (int *)arr);
	return 0;
}
*/
