# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/05 15:06:34 by kjullien          #+#    #+#              #
#    Updated: 2024/12/05 15:33:55 by kjullien         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := minitalk
FLAGS := -Wall -Wextra -Werror

all: server client

$(NAME): all

libft/libft.a:
	make -C libft
	make -C libft bonus

ft_printf/libftprintf.a:
	make -C ft_printf

server: server.o libft/libft.a ft_printf/libftprintf.a
	cc $(FLAGS) $^ -o $@

server.o: server.c
	cc $(FLAGS) -c $^ -o $@

client: client.o libft/libft.a ft_printf/libftprintf.a
	cc $(FLAGS) $^ -o $@

client.o: client.c
	cc $(FLAGS) -c $^ -o $@

clean:
	rm -rf client.o server.o
	make -C libft clean
	make -C ft_printf clean

fclean: clean
	rm -rf client server
	make -C libft fclean
	make -C ft_printf fclean

re: fclean all

.PHONY: all $(NAME) clean fclean re

