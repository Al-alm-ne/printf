# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: alde-alm <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/17 10:16:10 by alde-alm          #+#    #+#              #
#    Updated: 2024/10/17 16:11:23 by alde-alm         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Compilador e flags
CC =	cc
CFLAGS =	-Wall -Wextra -Werror
NAME =	libft.a
AR =	ar rcs
RM =	rm -f

# Arquivos de origem
SRCS =	ft_atoi.c ft_isalnum.c ft_isalpha.c ft_isascii.c ft_isdigit.c\
	ft_isprint.c ft_memcmp.c ft_memset.c ft_strchr.c ft_strlcat.c\
	ft_strlcpy.c ft_strlen.c ft_strncmp.c ft_strnstr.c ft_strrchr.c\
	ft_tolower.c ft_toupper.c ft_bzero.c ft_calloc.c ft_memchr.c\
	ft_memcpy.c ft_memmove.c ft_strdup.c ft_itoa.c ft_strtrim.c\
	ft_strmapi.c ft_striteri.c ft_putchar_fd.c ft_putstr_fd.c\
	ft_putendl_fd.c ft_putnbr_fd.c ft_substr.c ft_strjoin.c ft_split.c

# Arquivos de objeto
OBJS =	${SRCS:.c=.o}

# Arquivos de bonus
BONUS =	ft_lstnew.c ft_lstadd_front.c ft_lstsize.c ft_lstlast.c\
	ft_lstadd_back.c ft_lstdelone.c ft_lstclear.c ft_lstiter.c\
	ft_lstmap.c

# Objetos de bonus
BONUS_OBJ =	${BONUS:.c=.o}

# Regra para compilar arquivos .c em .o
.c.o:
	${CC} ${CFLAGS} -c $< -o ${<:.c=.o}

# Regra para criar a biblioteca
${NAME}:	${OBJS}
	${AR} ${NAME} ${OBJS}

# Regra para compilar a biblioteca principal
all:	${NAME}

# Regra para compilar a biblioteca com arquivos de bônus
bonus:	${OBJS} ${BONUS_OBJ}
	${AR} ${NAME} ${OBJS} ${BONUS_OBJ}

# Limpeza dos arquivos objeto
clean:
	${RM} ${OBJS} ${BONUS_OBJ}

# Limpeza completa, incluindo a biblioteca	
fclean:	clean
	${RM} ${NAME}

# Recompila tudo
re:	fclean all

# Marcas de alvo
.PHONY:	all clean fclean re bonus
