/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 18:50:15 by asato             #+#    #+#             */
/*   Updated: 2025/11/22 18:52:47 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/so_long.h"

int	start_graphics(t_vars *game)
{
	if (!game || !game->mlx || !game->win)
		return (0);
	if (!game->img.player_up || !game->img.player_right ||!game->img.player_down
		|| !game->img.player_right ||!game->img.wall || !game->img.collectible
		|| !game->img.floor || !game->img.exit || !game->img.exit_open)
		return (0);
	render_map(game);
	mlx_hook(game->win, 2, 1L << 0, key_hook, game);
	mlx_hook(game->win, 17, 0, close_window, game);
	mlx_loop(game->mlx);
	return (1);
}

int	key_hook(int keycode, void *param)
{
	t_vars		*game;
	int			prev_moves;

	game = (t_vars *)param;
	prev_moves = game->moves;
	handle_key_event(game, keycode);
	if (game->moves != prev_moves)
		ft_printf("%d moves 👣\n", game->moves);
	return (0);
}

void	handle_key_event(t_vars *game, int keycode)
{
	if (keycode == ARROW_UP || keycode == KEY_W)
		move_player(game, -1, 0, DIR_UP);
	if (keycode == ARROW_RIGHT || keycode == KEY_D)
		move_player(game, 0, 1, DIR_RIGHT);
	if (keycode == ARROW_DOWN || keycode == KEY_S)
		move_player(game, 1, 0, DIR_DOWN);
	if (keycode == ARROW_LEFT || keycode == KEY_A)
		move_player(game, 0, -1, DIR_LEFT);
	if (keycode == KEY_ESC)
		cleanup_and_exit(game);
}

int	close_window(void *param)
{
	t_vars	*game;

	game = (t_vars *)param;
	cleanup_and_exit(game);
	return (0);
}
