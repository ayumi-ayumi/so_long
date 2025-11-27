/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 14:36:00 by asato             #+#    #+#             */
/*   Updated: 2025/11/22 18:46:41 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	main(int ac, char *av[])
{
	t_vars		game;
	t_so_long	map;
	t_so_long	copy;
	t_stack		dfs_stack;

	if (ac < 2)
		error_and_exit("No map file passed. Choose a map you want to play🎮.\n");
	if (!is_extension_correct(av[1]))
		error_and_exit("File extension must be \".ber\".\n");
	map = (t_so_long){NULL, NULL, 0, 0, 0, {0, 0, 0}, {-1, -1}, {-1, -1}};
	copy = (t_so_long){NULL, NULL, 0, 0, 0, {0, 0, 0}, {-1, -1}, {-1, -1}};
	dfs_stack = (t_stack){-1, NULL};
	game = (t_vars){.map = &map, .copy = &copy, .dfs_stack = &dfs_stack};
	map.map_path = ft_strdup(av[1]);
	if (!map.map_path)
		return (cleanup_and_exit(&game), 1);
	if (!init_map(&game))
		return (cleanup_and_exit(&game), 1);
	if (!init_mlx(&game))
		return (cleanup_and_exit(&game), 1);
	start_graphics(&game);
	cleanup_and_exit(&game);
	return (0);
}

int	is_extension_correct(char *map_file)
{
	int		result;
	int		map_file_len;

	if (!map_file)
		return (0);
	map_file_len = ft_strlen(map_file);
	result = ft_strncmp(map_file + (map_file_len - 4), ".ber", 4);
	if (result == 0)
		return (1);
	return (0);
}
