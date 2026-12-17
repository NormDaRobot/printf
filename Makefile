all: libftprintf.a

NAME = libftprintf.a

HEADERS = ft_printf.h
SRCS =  ft_printf.c\
		fts_put.c
OBJS = $(SRCS:.c=.o)

libftprintf.a: $(OBJS)
	ar rcs $@ $^

%.o: %.c $(HEADERS)
	cc -c -Wextra -Werror -Wall -I. $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re