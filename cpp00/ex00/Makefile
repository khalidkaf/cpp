CFLAGS = -std=c++98 -Wall -Werror -Wextra

SRC_DIR = src

OBJ_DIR = objs

SRCS	=	main.c

OBJS	=	${SRCS:.c=.o}

NAME		=	megaphone

CC		= c++

RM		= rm -f

.c.o:
		${CC} ${CFLAGS} -c $< -o ${<:.c=.o}

${NAME}: ${OBJS}
		${CC} ${CFLAGS} ${OBJS} -o ${NAME}

all:	${NAME}

clean:
		${RM} ${OBJS}

fclean:	clean
		${RM} ${NAME}

re:		fclean all

.PHONY:	all clean fclean re bonus