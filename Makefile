# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/10 12:47:19 by llopez2           #+#    #+#              #
#    Updated: 2025/12/17 12:52:23 by llopez2          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME= push_swap

#NAMEBONUS= .check

CC= cc

CFLAGS= -Wall -Werror -Wextra

SRCFILES= ft_atoi.c \
	ft_isdigit.c \
	ft_strncmp.c \
	ft_strlen.c \
	ft_itoa.c \
	ft_lstnew.c \
	ft_lstadd_front.c \
	ft_lstsize.c \
	ft_lstlast.c \
	ft_lstadd_back.c \
	ft_lstdelone.c \
	ft_lstclear.c \
	ft_lstiter.c \
	ft_lstmap.c \
	ft_sqrt.c \
	checkfile.c \
	sortfile.c \
	orderfile.c \
	push_swap.c \
	pushfile.c \
	swapfile.c \
	rotatefile.c \
	revrotatefile.c \
	ft_putnbr_base.c \
	ft_putstr.c \
	ft_printf.c \
	bubble_sort.c \
	min_sort.c \
	bucket_sort.c

INC= libft.h

OBJECTS= $(SRCFILES:.c=.o)

all: $(NAME)

#SRCBONUS=

#OBJBONUS= $(SRCBONUS:.c=.o)

#bonus: $(NAMEBONUS)

#$(NAMEBONUS) : $(OBJBONUS) $(OBJECTS)
#	ar -csr $(NAME) $^
#	touch $(NAMEBONUS)

$(NAME) : $(OBJECTS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJECTS)

%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@

.PHONY: all clean fclean re bonus

clean:
	$(RM) $(OBJECTS) $(OBJBONUS)

fclean: clean
	$(RM) $(NAME) $(NAMEBONUS)

re: fclean all
