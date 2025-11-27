/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 16:34:39 by asato             #+#    #+#             */
/*   Updated: 2025/05/29 18:42:44 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (!(c >= 97 && c <= 122))
		return (c);
	return (c - 32);
}

/*
#include <ctype.h>
#include <stdio.h>
int main(void)
{
	printf("%c", ft_toupper('a'));
	printf("%c", toupper('a'));
	return 0;
}
*/
