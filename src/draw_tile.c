/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_tile.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 18:54:41 by asato             #+#    #+#             */
/*   Updated: 2025/11/21 20:15:37 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	render_map(t_vars *game)
{
	int	row;
	int	col;

	row = 0;
	while (row < game->map->height)
	{
		col = 0;
		while (col < game->map->width)
		{
			draw_tile(game, row, col);
			col++;
		}
		row++;
	}
}

void	draw_tile(t_vars *game, int row, int col)
{
	t_img		*img;
	char		tile;

	img = &game->img;
	tile = game->map->grid[row][col];
	if (tile == '1')
		mlx_put_image_to_window(game->mlx, game->win,
			img->wall, col * img->width, row * img->height);
	else if (tile == 'P')
		mlx_put_image_to_window(game->mlx, game->win,
			img->player_down, col * img->width, row * img->height);
	else if (tile == 'C')
		mlx_put_image_to_window(game->mlx, game->win,
			img->collectible, col * img->width, row * img->height);
	else if (tile == 'E')
		mlx_put_image_to_window(game->mlx, game->win,
			img->exit, col * img->width, row * img->height);
	else
		mlx_put_image_to_window(game->mlx, game->win,
			img->floor, col * img->width, row * img->height);
}

void	redraw_prev_tile(t_vars *game, t_pos prev_pos)
{
	t_img		*img;

	img = &game->img;
	if (game->map->grid[prev_pos.row][prev_pos.col] == 'E')
		mlx_put_image_to_window(game->mlx, game->win, img->exit,
			prev_pos.col * img->width, prev_pos.row * img->height);
	else
		mlx_put_image_to_window(game->mlx, game->win, img->floor,
			prev_pos.col * img->width, prev_pos.row * img->height);
}

void	draw_exit_open_img(t_vars *game)
{
	t_so_long	*map;
	t_img		*img;

	map = game->map;
	img = &game->img;
	if (map->counts.collectibles == 0)
		mlx_put_image_to_window(game->mlx, game->win,
			img->exit_open, map->exit_pos.col * img->width,
			map->exit_pos.row * img->height);
}

void	draw_player(t_vars *game, int new_row, int new_col, int direction)
{
	t_img		*img;

	img = &game->img;
	if (direction == DIR_UP)
		mlx_put_image_to_window(game->mlx, game->win, img->player_up, \
			new_col * img->width, new_row * img->height);
	if (direction == DIR_RIGHT)
		mlx_put_image_to_window(game->mlx, game->win, img->player_right, \
			new_col * img->width, new_row * img->height);
	if (direction == DIR_DOWN)
		mlx_put_image_to_window(game->mlx, game->win, img->player_down, \
			new_col * img->width, new_row * img->height);
	if (direction == DIR_LEFT)
		mlx_put_image_to_window(game->mlx, game->win, img->player_left, \
			new_col * img->width, new_row * img->height);
}
