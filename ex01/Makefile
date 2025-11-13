NAME    = MyAwesomePhonebook

OBJ_DIR = obj/

SRC = main.cpp Contact.cpp PhoneBook.cpp

OBJ     = $(addprefix $(OBJ_DIR),$(SRC:.cpp=.o))
CC      = c++
CFLAGS  = -Wall -Wextra -Werror -std=c++98
RM      = rm -f

RED     = \033[1;31m
GREEN   = \033[1;32m
YELLOW  = \033[1;33m
CYAN    = \033[1;36m
NC      = \033[0m

all: $(NAME)

$(NAME): $(OBJ)
	@echo "$(YELLOW)Compiling $(NAME)...$(NC)"
	@$(CC) $(CFLAGS) -o $(NAME) $(OBJ)
	@echo "$(GREEN)$(NAME) has been successfully compiled!$(NC)"


$(OBJ_DIR)%.o: %.cpp
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -c $< -o $@

$(OBJ): | $(OBJ_DIR)

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

clean:
	@echo "$(YELLOW)Cleaning object files and dependencies...$(NC)"
	@$(RM) $(OBJ)
	@$(RM) -r $(OBJ_DIR)
	@echo "$(CYAN)Object files and dependencies have been cleaned!$(NC)"

fclean: clean
	@echo "$(YELLOW)Full cleaning...$(NC)"
	@$(RM) $(NAME)
	@echo "$(CYAN)$(NAME) has been removed!$(NC)"

re: fclean all

leaks_m:
	@echo "$(YELLOW)Checking for memory leaks...$(NC)"
	leaks -atExit -- ./$(NAME)

leaks_l:
	@echo "$(YELLOW)Checking for memory leaks...$(NC)"
	valgrind --leak-check=full ./$(NAME)

.PHONY: clean fclean re all leaks
