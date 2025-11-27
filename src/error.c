/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 15:21:56 by asato             #+#    #+#             */
/*   Updated: 2025/11/22 18:35:08 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	error_and_exit(char *error)
{
	ft_printf("Error\n");
	ft_printf("%s", error);
	exit(0);
}

void	error(char *error)
{
	ft_printf("Error\n");
	ft_printf("%s", error);
}
