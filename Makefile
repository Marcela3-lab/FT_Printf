NAME = libftprint.a

SRCS = ft_putchar_pf.c ft_putstr_pf.c  ft_puthex_pf.c ft_pointer_pf.c ft_putnbr_pf.c ft_puthex_lower.c ft_puthex_upper.c 

OBJS = $(SRCS:.c=.o)

CC = CC
CFLAGS = -Wall -Wextra -Werror
AR = ar rcs

all: $(NAME)

$(NAME) : $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean: 
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re