# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/19 13:02:45 by alde-alm          #+#    #+#              #
#    Updated: 2024/11/19 13:02:52 by alde-alm         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Compilador / flags / variaveis

NAME =	libftprintf.a
LIBFT_PATH =	./libft
LIBFT =	${LIBFT_PATH}/libft.a
CC =	cc
CFLAGS =	-Wall -Wextra -Werror

AR =	ar rcs
RM =	rm -f

# Arquivos de origem
SRCS =	ft_print_base.c ft_printf.c ft_print_int.c ft_print_ptr.c ft_print_str.c

# Arquivos de objeto
OBJS =	${SRCS:.c=.o}

# Regra para compilar arquivos .c em .o
.c.o:
	${CC} ${CFLAGS} -c $< -o ${<:.c=.o}

# Regra para compilar a biblioteca principal
all:	${LIBFT} ${NAME}

# Regra para criar a biblioteca 'libftprintf.a'
${NAME}:	${OBJS}
	cp libft/libft.a ${NAME}
	${AR} ${NAME} ${OBJS}

# Regra para compilar a biblioteca libft (chama o make no dir: libft)
${LIBFT}:
	make -C ${LIBFT_PATH} all

# Limpeza dos arquivos objeto
clean:
	${RM} ${OBJS}
	make -C ${LIBFT_PATH} clean

# Limpeza completa, incluindo a biblioteca	
fclean:	clean
	make -C ${LIBFT_PATH} fclean
	${RM} ${NAME}
	
# Recompila tudo
re:	fclean all

# Marcas de alvo
.PHONY:	all clean fclean re
