/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_player.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 18:57:55 by asato             #+#    #+#             */
/*   Updated: 2025/11/22 19:01:26 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

void	move_player(t_vars *game, int row_move, int col_move, int direction)
{
	t_so_long	*map;
	t_pos		prev_pos;
	int			new_row;
	int			new_col;
	char		dest;

	map = game->map;
	prev_pos = map->start_pos;
	new_row = prev_pos.row + row_move;
	new_col = prev_pos.col + col_move;
	if (!can_move(map, new_row, new_col))
		return ;
	collect_collectives(map, new_row, new_col);
	redraw_prev_tile(game, prev_pos);
	map->start_pos.row = new_row;
	map->start_pos.col = new_col;
	game->moves++;
	display_move_count(game);
	draw_exit_open_img(game);
	draw_player(game, new_row, new_col, direction);
	dest = map->grid[new_row][new_col];
	reach_exit(game, dest);
}

int	can_move(t_so_long *map, int new_row, int new_col)
{
	char	dest;

	if (new_row < 0 || new_row >= map->height
		|| new_col < 0 || new_col >= map->width)
		return (0);
	dest = map->grid[new_row][new_col];
	if (dest == '1')
		return (0);
	return (1);
}

void	collect_collectives(t_so_long *map, int new_row, int new_col)
{
	if (map->grid[new_row][new_col] == 'C')
	{
		map->counts.collectibles--;
		map->grid[new_row][new_col] = '0';
	}
}

void	display_move_count(t_vars *game)
{
	char	*count;
	char	*display_moves;

	count = ft_itoa(game->moves);
	display_moves = ft_strjoin("Moves: ", count);
	mlx_put_image_to_window(game->mlx, game->win, game->img.wall, 0, 0);
	mlx_put_image_to_window(game->mlx, game->win, game->img.wall, 32, 0);
	mlx_string_put(game->mlx, game->win, 0, 16, 0xFFFFFF, display_moves);
	free(count);
	free(display_moves);
}

void	reach_exit(t_vars *game, char dest)
{
	if (dest == 'E' && game->map->counts.collectibles == 0)
	{
		ft_printf(".\n");
		ft_printf(".\n");
		ft_printf("Welcome back💖 You found your way home✨✨\n");
		ft_printf(".\n");
		ft_printf(".\n");
		ft_printf("You exit the game👋\n");
		ft_printf(".\n");
		ft_printf(".\n");
		cleanup_and_exit(game);
	}
}
