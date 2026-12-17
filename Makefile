# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: oalmadan <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/17 12:08:52 by oalmadan          #+#    #+#              #
#    Updated: 2026/11/17 12:08:55 by oalmadan         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRCS = main.c \
	parsing/parse.c \
	parsing/parse_number.c \
	sorting/checks.c \
	sorting/normalize.c \
	sorting/radix.c \
	sorting/sort_three.c \
	sorting/sort_five.c \
	operations/swap.c \
	operations/push.c \
	operations/rotate.c \
	operations/rotate_b.c \
	stack/stack.c \
	error/error.c
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -I. -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
