# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ael-mtao <ael-mtao@student.1337.ma>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/08 17:19:07 by ael-mtao          #+#    #+#              #
#    Updated: 2026/12/23 14:37:58 by ael-mtao         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

BONUS_NAME = checker

CC = cc

FLAGS = -Wall -Wextra -Werror

OBJ = main.o args_validation_and_build.o stack_utils.o updated_libft_funcs.o flags.o ops_push.o disorder.o index.o bench.o ft_dprintf.o ft_putchar_fd.o ft_putnbr_fd.o ft_putstr_fd.o ft_putunbr_fd.o ft_toupper.o ops_swap.o ops_rotate.o ops_reverse.o stack_find.o sort_utils.o complex.o adaptive.o

BONUS_OBJ =

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(FLAGS) $(OBJ) -o $(NAME)

$(BONUS_NAME): $(BONUS_OBJ)
	$(CC) $(FLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

bonus: $(BONUS_NAME)

%.o: %.c push_swap.h
	$(CC) $(FLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(BONUS_OBJ)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re bonus
