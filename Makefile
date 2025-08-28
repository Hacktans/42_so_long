NAME = so_long
SRCS = so_long.c utils.c map_check.c map_check2.c check_path.c move.c print_image.c free.c move_directions.c ft_set_int.c take_directions.c
OBJS = $(SRCS:.c=.o)
GNL_SRC = gnl/get_next_line.c gnl/get_next_line_utils.c 
GNL_OBJS = $(GNL_SRC:.c=.o)
CC = cc
LIB = minilibx-linux/libmlx.a
CFLAGS = -Wall -Wextra -Werror
LFLAGS = -Lminilibx-linux -lmlx -lXext -lX11 -lm

$(GNL) : ${GNL_OBJS}
		${CC} ${CFLAGS} ${GNL_OBJS}

$(NAME) : ${OBJS} ${GNL_OBJS}
		make -C minilibx-linux/
		${CC} ${CFLAGS} ${OBJS} $(GNL_OBJS) $(LIB) $(LFLAGS) -o so_long 

all : $(NAME)

clean :
		make clean -C minilibx-linux/
		rm -rf $(OBJS) $(GNL_OBJS)

fclean :
		make clean -C minilibx-linux/
		rm -rf $(OBJS) $(GNL_OBJS) so_long

re : fclean all

.PHONY : all fclean re clean