# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: jingyandong <jingyandong@student.codam.      +#+                      #
#                                                    +#+                       #
#    Created: 2025/07/10 11:29:48 by jingyandong   #+#    #+#                  #
#    Updated: 2025/07/16 15:09:13 by jdong         ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

SRC = main.c stack_ops.c hardcoded.c radix_sort.c \
	  ft_helpers.c handle_errors.c handle_input.c

OBJ = $(SRC:.c=.o)

CC = gcc
CFLAGS = -Wall -Wextra -Werror -I$(LIBFT_DIR) -I.
FSAN_FLAG = -fsanitize=address

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

.PHONY: all fsan fclean clean re

all: $(LIBFT) $(NAME)

$(LIBFT): 
	$(MAKE) -C $(LIBFT_DIR)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

fsan: $(LIBFT) $(OBJ)
	$(CC) $(CFLAGS) $(FSAN_FLAG) $(OBJ) $(LIBFT) -o $(NAME)

clean:
	$(MAKE) -C $(LIBFT_DIR) clean
	rm -f $(OBJ)

fclean:clean
	$(MAKE) -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all
