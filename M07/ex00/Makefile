NAME = whatever
CC = c++
CFLAGS = -Wall -Wextra
CFLAGS += -Werror
CFLAGS += -g -fsanitize=address


SRCDIR = .
SRC = $(SRCDIR)/main.cpp
OBJ = $(SRC:.cpp=.o)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.cpp
	$(CC) $(CFLAGS) $(SRC) -c -o $(OBJ)

all: $(NAME)

clean:
	@printf	"Cleaning CPP OBJect Files\n"
	@rm -f $(OBJ)

fclean:
	@printf	"Cleaning CPP OBJect Files\n"
	@printf	"Cleaning CPP Executable\n"
	@rm -f $(OBJ)
	@rm -f $(NAME)

re: fclean all

.PHONY: all re clean fclean
.DEFAULT_GOAL:= all

run: all
	./$(NAME)