# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: asato <asato@student.42berlin.de>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/05/29 20:08:37 by asato             #+#    #+#              #
#    Updated: 2025/07/02 15:09:14 by asato            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Makefile

NAME	= ft_printf.a

SRCS	= ft_printf.c \
		helper/ft_putchar.c \
		helper/ft_puthex.c \
		helper/ft_putnbr_un.c \
		helper/ft_putnbr.c \
		helper/ft_putptr.c \
		helper/ft_putstr.c \
		handle_specifier.c

LIBFT = ../libft

LIBFT_A = ../libft/libft.a

OBJS	= $(SRCS:.c=.o)

CC	= cc

CFLAGS	= -Wall -Wextra -Werror -I.

.PHONY: all clean fclean re bonus

all: $(NAME)

$(NAME): $(OBJS)
	make -C $(LIBFT)
	cp $(LIBFT_A) $(NAME)
	ar rcs $(NAME) $(OBJS)


%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make clean -C $(LIBFT)
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME) $(LIBFT_A)

re: fclean all