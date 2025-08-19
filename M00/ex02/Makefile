NAME = account
CC = c++
CFLAGS = -Wall -Wextra -Werror

SRCDIR = .
SRC =	$(SRCDIR)/Account.cpp $(SRCDIR)/tests.cpp
OBJ = 	$(SRC:.cpp=.o)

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

log: all
	./account > file.log
