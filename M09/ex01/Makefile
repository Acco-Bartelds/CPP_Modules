NAME = RPN
CC = c++
CFLAGS = -Wall -Wextra
CFLAGS += -Werror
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

subject: all
	./$(NAME) "8 9 * 9 - 9 - 9 - 4 - 1 +"
	./$(NAME) "7 7 * 7 -"
	./$(NAME) "1 2 * 2 / 2 * 2 4 - +"
	./$(NAME) "(1 + 1)"

error: all
	./$(NAME)
	./$(NAME) " 4 2 +"
	./$(NAME) "4 2 + "
	./$(NAME) "4  2 +"
	./$(NAME) "4 2 + 7 + 9"
	./$(NAME) "4 2 + 7 + +"
	./$(NAME) "28 6 2 4 * + /"
	./$(NAME) "bla bla"
	./$(NAME) "-4 2 +"
	./$(NAME) ""

test: all
	./$(NAME) "4 2 5 * + 1 3 2 * + /"
	./$(NAME) "8 6 4 2 / + *"

.PHONY: all re clean fclean run
.DEFAULT_GOAL:= all
