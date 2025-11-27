/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_mlx.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 18:48:05 by asato             #+#    #+#             */
/*   Updated: 2025/11/21 18:49:07 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	init_mlx(t_vars *game)
{
	t_so_long	*map;
	t_img		*img;

	map = game->map;
	img = &game->img;
	img->width = 32;
	img->height = 32;
	game->mlx = mlx_init();
	if (!game->mlx)
		return (0);
	game->win = mlx_new_window(game->mlx, map->width * img->width, \
		map->height * img->height, "so_long by asato");
	if (!game->win)
		return (free(game->win), 0);
	game->moves = 0;
	init_mlx_img(game);
	return (1);
}

void	init_mlx_img(t_vars *game)
{
	t_img		*img;

	img = &game->img;
	img->player_up = load_texture(game, IMG_PLAYER_UP);
	img->player_right = load_texture(game, IMG_PLAYER_RIGHT);
	img->player_down = load_texture(game, IMG_PLAYER_DOWN);
	img->player_left = load_texture(game, IMG_PLAYER_LEFT);
	img->wall = load_texture(game, IMG_WALL);
	img->collectible = load_texture(game, IMG_COLLECTIVE);
	img->floor = load_texture(game, IMG_FLOOR);
	img->exit = load_texture(game, IMG_EXIT);
	img->exit_open = load_texture(game, IMG_EXIT_OPEN);
}

void	*load_texture(t_vars *game, char *path)
{
	t_img		*img;
	void		*texture;

	img = &game->img;
	texture = mlx_xpm_file_to_image(game->mlx, path, &img->width, &img->height);
	if (!texture)
		cleanup_and_exit(game);
	return (texture);
}
