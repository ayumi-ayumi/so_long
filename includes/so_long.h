/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: asato <asato@student.42berlin.de>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 12:50:24 by asato             #+#    #+#             */
/*   Updated: 2025/11/22 18:47:24 by asato            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include <mlx.h>
# include <unistd.h>
# include <stdio.h>
# include "../get_next_line/get_next_line.h"
# include "../libft/libft.h"
# include "../ft_printf/ft_printf.h"

/* MACROS */
# define IMG_PLAYER_UP		"./textures/player_up.xpm"
# define IMG_PLAYER_RIGHT	"./textures/player_right.xpm"
# define IMG_PLAYER_DOWN	"./textures/player_down.xpm"
# define IMG_PLAYER_LEFT	"./textures/player_left.xpm"
# define IMG_EXIT			"./textures/exit.xpm"
# define IMG_EXIT_OPEN		"./textures/exit_open.xpm"
# define IMG_COLLECTIVE		"./textures/collectible.xpm"
# define IMG_FLOOR			"./textures/floor.xpm"
# define IMG_WALL			"./textures/wall.xpm"

/* ENUMS */
typedef enum s_direction
{
	DIR_UP = 1,
	DIR_RIGHT,
	DIR_DOWN,
	DIR_LEFT
}			t_direction;

typedef enum s_keycode
{
	ARROW_UP = 65362,
	ARROW_RIGHT = 65363,
	ARROW_DOWN = 65364,
	ARROW_LEFT = 65361,
	KEY_W = 119,
	KEY_D = 100,
	KEY_S = 115,
	KEY_A = 97,
	KEY_ESC = 65307
}			t_keycode;

/* STRUCTS */
typedef struct s_position
{
	int	row;
	int	col;
}				t_pos;

typedef struct s_obj_counts
{
	int	collectibles;
	int	exit;
	int	player;
}				t_obj_counts;

typedef struct s_so_long
{
	char			*map_path;
	char			**grid;
	int				height;
	int				width;
	int				size;
	t_obj_counts	counts;
	t_pos			exit_pos;
	t_pos			start_pos;
}				t_so_long;

typedef struct s_img
{
	void	*player_up;
	void	*player_right;
	void	*player_down;
	void	*player_left;
	void	*wall;
	void	*floor;
	void	*collectible;
	void	*exit;
	void	*exit_open;
	int		width;
	int		height;
}				t_img;

typedef struct s_stack
{
	int		top;
	t_pos	*data;
}				t_stack;

typedef struct s_vars
{
	void		*mlx;
	void		*win;
	t_so_long	*map;
	t_so_long	*copy;
	int			moves;
	t_img		img;
	t_stack		*dfs_stack;
}				t_vars;

/******************************************************************************/
/*                                   FUNCTIONS                                */
/******************************************************************************/

/* Check a file extension */
int			is_extension_correct(char *map_file);

/* Create a map */
int			init_map(t_vars *game);
int			create_grid(t_so_long *map);
char		**append_row_to_grid(char **grid, char *new_line, int current_size);
int			read_map_from_file(int fd, t_so_long *map);
int			check_collectibles_reachability(t_vars *game);

/* Validate a map */
int			validate_map(t_so_long *so_long);
int			is_rectangular(t_so_long *map);
int			has_top_bottom_walls(t_so_long *so_long);
int			has_sides_walls(t_so_long *so_long);
int			is_enclosed_by_walls(t_so_long *map);
int			validate_map_char_counts(t_so_long *so_long);
void		count_map_objects(t_so_long *map);

/* utils functions for map */
int			get_row_length(t_so_long *so_long, int row);
int			count_char_in_map(t_so_long *so_long, char c);
t_pos		find_pos(t_so_long *map, char target);

/* Copy a map */
t_so_long	copy_map(t_so_long *map);
t_so_long	dup_grid(t_so_long *map, t_so_long *copy);

/* flood fill */
int			flood_fill(t_vars *game, int *collectible, int *exit);
void		init_stack(t_stack *dfs_stack, t_so_long *map);
void		push_stack(t_pos input_pos, t_so_long *copy, t_stack *dfs_stack);
t_pos		*pop_stack(t_stack *dfs_stack);
int			is_explorable(int row, int col, t_so_long *map);
void		is_explorable_all_dir(int row, int col, \
	t_so_long *copy, t_vars *game);

/* mlx */
int			init_mlx(t_vars *game);
void		init_mlx_img(t_vars *game);
void		*load_texture(t_vars *game, char *path);

/* Graphic part - Key hook */
int			start_graphics(t_vars *game);
int			key_hook(int keycode, void *param);
void		handle_key_event(t_vars *game, int keycode);
int			close_window(void *param);

/* Graphic part - Draw tiles */
void		render_map(t_vars *game);
void		draw_tile(t_vars *game, int row, int col);
void		redraw_prev_tile(t_vars *game, t_pos prev_pos);
void		draw_exit_open_img(t_vars *game);
void		draw_player(t_vars *game, int new_row, int new_col, int direction);

/* Graphic part - Move a player */
void		move_player(t_vars *game, int row_move, \
	int col_move, int direction);
int			can_move(t_so_long *map, int new_row, int new_col);
void		collect_collectives(t_so_long *map, int new_row, int new_col);
void		display_move_count(t_vars *game);
void		reach_exit(t_vars *game, char dest);

/* Free */
void		free_map(t_so_long *map);
void		cleanup_and_exit(t_vars *game);

/* Error handle */
void		error(char *error);
void		error_and_exit(char *error);

#endif
