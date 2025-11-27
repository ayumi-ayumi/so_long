/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 16:34:39 by asato             #+#    #+#             */
/*   Updated: 2025/05/27 20:51:17 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (!(c >= 65 && c <= 90))
		return (c);
	return (c + 32);
}

/*
#include <ctype.h>
#include <stdio.h>
int main(void)
{
	printf("%c", ft_tolower('*'));
	printf("%c", tolower('*'));
	return 0;
}
*/
