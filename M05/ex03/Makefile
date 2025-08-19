NAME = Bureaucrat
CC = c++
CFLAGS = -Wall -Wextra -Werror
CFLAGS += -g -fsanitize=address

SRCDIR = .
SRC = $(SRCDIR)/main.cpp $(SRCDIR)/Bureaucrat.cpp $(SRCDIR)/AForm.cpp $(SRCDIR)/PresidentialPardonForm.cpp $(SRCDIR)/RobotomyRequestForm.cpp $(SRCDIR)/ShrubberyCreationForm.cpp $(SRCDIR)/Intern.cpp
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