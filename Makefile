# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: gmagable <gmagable@learner.42.tech>        +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/06 12:37:51 by gmagable          #+#    #+#              #
#    Updated: 2025/12/06 15:38:59 by gmagable         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #
NAME = libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs

SRCS = $(wildcard *.c)
OBJS = $(SRCS:.c=.o)

BONUS_SRCS = $(wildcard bonus/*.c)
BONUS_OBJS = $(BONUS_SRCS:.c=.o)

.PHONY: all clean fclean re norm bonus

all: $(NAME)

$(NAME): $(OBJS) $(BONUS_OBJS)
	$(AR) $(NAME) $(OBJS) $(BONUS_OBJS)

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

norm:
	@norminette $(SRCS) libft.h

bonus: $(NAME)
	@echo "Bonus files included and libft.a is ready with bonus features."

