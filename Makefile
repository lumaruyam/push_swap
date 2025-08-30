
NAME = push_swap
CHECK = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror -I ./inc

SRC_PAH = src/

SRC = radix.c simple.c main.c utils.c t_list.c \
	check_avs.c index.c swap.c push.c rotate.c rrotate.c

CHECK_SRC = checker_bonus.c check_avs.c index.c \
	swap.c push.c rotate.c rrotate.c utils.c t_list.c

SRCS = $(addprefix $(SRC_PAH), $(SRC))
CHECK_SRCS = $(addprefix $(SRC_PAH), $(CHECK_SRC))

OBJ = $(SRCS:.c=.o)
CHECK_OBJ = $(CHECK_SRCS:.c=.o)

RM = rm -rf

all: $(NAME) $(CHECK)

$(NAME): $(OBJ)
	@$(MAKE) -C ./libft
	@$(CC) $(CFLAGS) $(OBJ) ./libft/libft.a -o $(NAME)

$(CHECK): $(CHECK_OBJ)
	@$(MAKE) -C ./libft
	@$(CC) $(CFLAGS) $(CHECK_OBJ) ./libft/libft.a -o $(CHECK)

clean:
	@$(MAKE) -C ./libft fclean
	@$(RM) $(OBJ)
	@$(RM) $(CHECK_OBJ)

fclean: clean
	@$(RM) $(NAME)
	@$(RM) $(CHECK)

re: fclean all

.PHONY: all clean fclean re
