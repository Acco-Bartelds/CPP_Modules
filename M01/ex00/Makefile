NAME = Brainz
CC = c++
CFLAGS = -Wall -Wextra -Werror

SRCDIR = .
SRC = $(SRCDIR)/main.cpp $(SRCDIR)/Zombie.cpp $(SRCDIR)/newZombie.cpp $(SRCDIR)/randomChump.cpp
OBJ = $(SRC:.cpp=.o)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)


all: $(NAME)

clean:
	@printf	"Cleaning CPP OBJect Files\n"
	@rm -f $(OBJ) --quiet

fclean:
	@printf	"Cleaning CPP OBJect Files\n"
	@printf	"Cleaning CPP Executable\n"
	@rm -f $(OBJ) --quiet
	@rm -f $(NAME) --quiet

re: fclean all

.PHONY: all re clean fclean
.DEFAULT_GOAL:= all

run: all
	./$(NAME)