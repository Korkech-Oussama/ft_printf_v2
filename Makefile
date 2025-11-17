#-*- Makefile -*-

#Name of the library 
NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SOURCE = ft_putchar_helper.c  ft_put_unsigned_helper.c  \
		 ft_lenstr.c  ft_putnbr_helper.c \
		 ft_printf.c  ft_putstr_helper.c ft_puthexa_helper.c\
		 ft_puthexa_recursive.c ft_puthexa_uint.c

OBJ = $(SOURCE:.c=.o)

#Header
HEADER = ft_printf.h

#rules

all:$(NAME)

$(NAME):$(OBJ)
	ar rcs $(NAME) $(OBJ)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
re: fclean all

.PHONY: all clean fclean re
