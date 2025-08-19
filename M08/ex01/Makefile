NAME = Span
CC = c++
CFLAGS = -Wall -Wextra
CFLAGS += -Werror
CFLAGS += -g -fsanitize=address
CFLAGS += -std=c++98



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

.PHONY: all re clean fclean run
.DEFAULT_GOAL:= all
