NAME = btc
CC = c++
CFLAGS = -Wall -Wextra
CFLAGS += -Werror
CFLAGS += -g -fsanitize=address
CFLAGS += -std=c++11


SRCDIR = .
SRC = $(SRCDIR)/main.cpp $(SRCDIR)/BitcoinExchange.cpp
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
	./$(NAME) input.txt

.PHONY: all re clean fclean run
.DEFAULT_GOAL:= all
