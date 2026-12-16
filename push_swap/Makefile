# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: vbucher <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/07/29 14:24:11 by vbucher           #+#    #+#              #
#    Updated: 2026/11/10 12:56:03 by vbucher          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = cc

MAIN = main.c
FILES_BONUS = $(shell find bonus -name "*.c")
FILES = $(shell find . -maxdepth 1 -name "*.c" -not -name $(MAIN))
FILES_UTILS = $(shell find utils -name "*.c")

MAIN_OBJ = main.o
OBJECTS_BONUS = $(FILES_BONUS:.c=.o)
OBJECTS = $(FILES:.c=.o)
OBJECTS_UTILS = $(FILES_UTILS:.c=.o)

NAME = push_swap
BONUS_NAME = checker

CFLAGS = -g3 -Wall -Wextra -Werror -I. -Ibonus

.PHONY: all clean fclean re bonus

all: $(NAME)

$(NAME): $(MAIN_OBJ) $(OBJECTS) $(OBJECTS_UTILS)
	$(CC) -o $(NAME) $(OBJECTS) $(MAIN_OBJ) $(OBJECTS_UTILS)

%.o:%.c
	$(CC) $(CFLAGS) -c $< -o $@

bonus/%.o:bonus/%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJECTS) $(MAIN_OBJ) $(OBJECTS_BONUS) $(OBJECTS_UTILS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

bonus: $(OBJECTS) $(OBJECTS_BONUS) $(OBJECTS_UTILS)
	$(CC) -o $(BONUS_NAME) $(OBJECTS_BONUS) $(OBJECTS) $(OBJECTS_UTILS)
