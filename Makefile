# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: asato <asato@student.42berlin.de>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/10/22 19:20:02 by asato             #+#    #+#              #
#    Updated: 2025/11/22 19:03:02 by asato            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Executable names
NAME	= so_long

# Source files
SRCS = ./src/main.c \
	./src/init_map.c \
	./src/create_map.c \
	./src/validate_map_helper.c \
	./src/flood_fill.c \
	./src/flood_fill_helper.c \
	./src/init_mlx.c \
	./src/hooks.c \
	./src/draw_tile.c \
	./src/move_player.c \
	./src/utils.c \
	./src/free.c \
	./src/error.c \

GNL_SRCS = ./get_next_line/get_next_line.c ./get_next_line/get_next_line_utils.c

LIBFT = libft
FT_PRINTF = ft_printf

LIBFT_A = ./libft/libft.a
FT_PRINTF_A = ./ft_printf/ft_printf.a

OBJDIR = objs

OBJS = $(SRCS:./src/%.c=$(OBJDIR)/src/%.o)
GNL_OBJS = $(GNL_SRCS:./get_next_line/%.c=$(OBJDIR)/get_next_line/%.o)

CC	= cc

CFLAGS	= -Wall -Wextra -Wextra -Iincludes -Ilibft

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJS) $(GNL_OBJS) $(LIBFT_A) $(FT_PRINTF_A)
	$(CC) $(OBJS) $(GNL_OBJS) $(LIBFT_A) $(FT_PRINTF_A) -Lmlx_linux -lmlx_Linux -lXext -lX11 -lm -lz -o $(NAME)

$(LIBFT_A):
	make -C $(LIBFT)

$(FT_PRINTF_A):
	make -C $(FT_PRINTF)

$(OBJDIR)/src/%.o: ./src/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

$(OBJDIR)/get_next_line/%.o: ./get_next_line/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make clean -C $(LIBFT)
	make clean -C $(FT_PRINTF)
	rm -rf $(OBJDIR)

fclean: clean
	make fclean -C $(LIBFT)
	make fclean -C $(FT_PRINTF)
	rm -f $(NAME)

re: fclean all
