# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kjullien <kjullien@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/05 15:06:34 by kjullien          #+#    #+#              #
#    Updated: 2024/12/05 15:07:20 by kjullien         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME := minitalk
FLAGS := -Wall -Wextra -Werror

all: server client

$(NAME): all

server: server.o
	cc $(FLAGS) $< -o $@

server.o: server.c
	cc $(FLAGS) -c $< -o $@

client: client.o
	cc $(FLAGS) $< -o $@

client.o: client.c
	cc $(FLAGS) -c $< -o $@

clean:
	rm -rf client.o server.o

fclean: clean
	rm -rf client server

re: fclean all

.PHONY: all $(NAME) clean fclean re

