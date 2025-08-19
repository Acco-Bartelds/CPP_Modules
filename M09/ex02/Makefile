NAME = PmergeMe
CC = c++
CFLAGS = -Wall -Wextra
# CFLAGS += -Werror
CFLAGS += -g -fsanitize=address
CFLAGS += -std=c++11


SRCDIR = .
SRC = $(SRCDIR)/main.cpp $(SRCDIR)/$(NAME).cpp
OBJ = $(SRC:.cpp=.o)
DEP = $(SRC:.cpp=.d)
-include $(DEP)


$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CC) $(CFLAGS) -MMD -c $< -o $@

all: $(NAME)

clean:
	@printf	"Cleaning CPP OBJect Files\n"
	@rm -f $(OBJ)
	@printf	"Cleaning CPP DEPendancy Files\n"
	@rm -f $(DEP)

fclean:
	@printf	"Cleaning CPP OBJect Files\n"
	@rm -f $(OBJ)
	@printf	"Cleaning CPP DEPendancy Files\n"
	@rm -f $(DEP)
	@printf	"Cleaning CPP Executable\n"
	@rm -f $(NAME)

re: fclean all

run: all
	./$(NAME)

test: all
	# ./$(NAME) "7" "9 2222" "4" "3 1 5" | cat -e
	./$(NAME) `shuf -i 1-300 -n 30 | tr "\n" " "` | cat -e
	# ./$(NAME) `shuf -i 1-3000 -n 3000 | tr "\n" " "` | cat -e

.PHONY: all re clean fclean run test
.DEFAULT_GOAL:= all
