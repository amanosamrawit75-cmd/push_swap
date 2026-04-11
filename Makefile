NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRC = src/main.c \
	src/init_stack.c \
	src/parse.c \
	src/error.c \
	src/utils.c \
	src/ops_swap.c \
	src/ops_push.c \
	src/ops_rotate.c \
	src/ops_reverse_rotate.c \
	src/sort_small.c \
	src/sort_small_utils.c \
	src/sort_big.c \
	src/ft_split.c \
	src/ft_split_utils.c \

OBJ = $(SRC:.c=.o)

INCLUDES = -Iincludes

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c includes/push_swap.h
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

test2: $(NAME)
	$(eval ARG = $(shell python3 -c "import random; print(*random.sample(range(0, 101), 2))"))
	@echo $(ARG)
	@echo -n "Instructions: "
	@./push_swap $(ARG) | wc -l

test3: $(NAME)
	$(eval ARG = $(shell python3 -c "import random; print(*random.sample(range(0, 101), 3))"))
	@echo $(ARG)
	@echo -n "Instructions: "
	@./push_swap $(ARG) | wc -l

test5: $(NAME)
	$(eval ARG = $(shell python3 -c "import random; print(*random.sample(range(0, 501), 5))"))
	@echo $(ARG)
	@echo -n "Instructions: "
	@./push_swap $(ARG) | wc -l

test100: $(NAME)
	$(eval ARG = $(shell python3 -c "import random; print(*random.sample(range(0, 5001), 100))"))
	@echo $(ARG)
	@echo -n "Instructions: "
	@./push_swap $(ARG) | wc -l

test500: $(NAME)
	$(eval ARG = $(shell python3 -c "import random; print(*random.sample(range(0, 5001), 500))"))
	@echo $(ARG)
	@echo -n "Instructions: "
	@./push_swap $(ARG) | wc -l

.PHONY: all clean fclean re test2 test3 test5 test100 test500