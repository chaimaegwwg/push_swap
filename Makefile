CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = main.c parsing.c ft_split.c stack_utils.c swap.c push.c rotate.c reverse_rotate.c sort_tiny.c sort_big.c sort_utils.c
SRC_CHECKER  = checker.c checker_source.c checker_helper.c  parsing.c ft_split.c stack_utils.c swap.c push.c rotate.c reverse_rotate.c sort_utils.c get_next_line.c get_next_line_utils.c 
OBJ = $(SRC:.c=.o)
OBJ_CHECKER = $(SRC_CHECKER:.c=.o)

all: push_swap checker

push_swap: $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o push_swap

checker: $(OBJ_CHECKER)
	$(CC) $(CFLAGS) $(OBJ_CHECKER) -o checker

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(OBJ_CHECKER)

fclean: clean
	rm -f push_swap checker

re: fclean all