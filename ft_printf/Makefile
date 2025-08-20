NAME	=	libftprintf.a

SRC	=	ft_alpha.c	\
		ft_num_inp.c	\
		ft_printf.c	

OBJS = $(SRC:.c=.o)

CC = cc
CFLAGS = -Wall -Werror -Wextra
RM = rm -rf
AR = ar crs

$(NAME): $(OBJS)
	$(AR) $(NAME) $(OBJS)
all: $(NAME)

clean:
	$(RM) $(OBJS)
fclean: clean
	$(RM) $(NAME)
re:	fclean all

.PHONY: all clean fclean re
