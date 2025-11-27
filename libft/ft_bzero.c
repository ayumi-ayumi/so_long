/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/26 16:13:20 by asato             #+#    #+#             */
/*   Updated: 2025/06/18 20:48:22 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	ft_memset(s, '\0', n);
}

/*
void	ft_bzero(void *s, size_t n)
{
	// unsigned char	*str;
	// size_t			i;

	// str = s;
	// i = 0;
	// while (i < n)
	// {
	// 	str[i] = '\0';
	// 	i++;
	// }
}
*/
/*
#include <stdio.h>
#include <strings.h>
int	main(void)
{
	char str[20] = "Watermelon";
	ft_bzero(str + 5, 3);
	// bzero(str, 3);
	printf("%s", str);
	return 0;
}
*/
