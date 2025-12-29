NAME = libftprintf.a
CC = cc
FLAGS = -Wall -Wextra -Werror
CFILES = ft_printf.c ft_putchar.c ft_putstr.c ft_putnbr.c\
ft_putnbr_unsigned.c ft_lower_hexa.c  ft_upper_hexa.c\
ft_print_ptr.c 
OFILES = ${CFILES:%.c=%.o}

all : ${NAME}

${NAME} :${OFILES}
	ar rcs ${NAME} ${OFILES}
%.o: %.c ft_printf.h
	${CC} ${FLAGS} -c $< -o $@
clean :
	@rm -f ${OFILES}
fclean : clean
	@rm -f ${NAME} 
re :fclean all

.PHONY : clean fclean re all
