# **************************************************************************** #
#                                                                              #
#                                                         ::::::::             #
#    Makefile                                           :+:    :+:             #
#                                                      +:+                     #
#    By: jingyandong <jingyandong@student.codam.      +#+                      #
#                                                    +#+                       #
#    Created: 2025/04/27 22:09:57 by jingyandong   #+#    #+#                  #
#    Updated: 2025/07/07 18:23:17 by jingyandong   ########   odam.nl          #
#                                                                              #
# **************************************************************************** #

NAME = libft.a

SRC = ft_atoi.c ft_strlen.c ft_split.c ft_strchr.c ft_strlcpy.c ft_isdigit.c \
	  ft_strdup.c

OBJ = $(SRC:.c=.o)

CC = gcc

CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o

fclean:clean
	rm -f $(NAME)

re: fclean all
