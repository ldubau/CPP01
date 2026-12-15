NAME		= weapon
CXX			= c++
CXXFLAGS	= -Wall -Wextra -Werror -std=c++98
SRCS		= main.cpp Weapon.cpp HumanA.cpp HumanB.cpp

$(NAME): $(SRCS)
	@$(CXX) $(CXXFLAGS) $(SRCS) -o $(NAME)
	@echo "✅ weapon successfully compiled!"

all: $(NAME)
clean:
	@rm -f $(NAME)
	@echo "✅ Object files successfully removed!"

fclean: clean
	@echo "✅ Executable successfully removed!"

re: fclean all
