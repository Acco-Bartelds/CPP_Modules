NAME = FragTrap
CC = c++
CFLAGS = -Wall -Wextra -Werror

SRCDIR = .
SRC = $(SRCDIR)/main.cpp $(SRCDIR)/ClapTrap.cpp $(SRCDIR)/ScavTrap.cpp $(SRCDIR)/FragTrap.cpp
OBJ = $(SRC:.cpp=.o)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)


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