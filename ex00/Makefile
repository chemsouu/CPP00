NAME    = megaphone

OBJ_DIR = obj/

SRC = megaphone.cpp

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
	@echo "$(YELLOW)Compilation en cours de $(NAME)...$(NC)"
	@$(CC) $(CFLAGS) -o $(NAME) $(OBJ)
	@echo "$(GREEN)$(NAME) a été compilé avec succès !$(NC)"


$(OBJ_DIR)%.o: %.cpp
	@mkdir -p $(dir $@)
	@$(CC) $(CFLAGS) -c $< -o $@

$(OBJ): | $(OBJ_DIR)

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

clean:
	@echo "$(YELLOW)Nettoyage des fichiers objets et dépendances...$(NC)"
	@$(RM) $(OBJ)
	@$(RM) -r $(OBJ_DIR)
	@echo "$(CYAN)Les fichiers objets et dépendances ont été nettoyés !$(NC)"

fclean: clean
	@echo "$(YELLOW)Nettoyage complet...$(NC)"
	@$(RM) $(NAME)
	@echo "$(CYAN)$(NAME) a été supprimé !$(NC)"

re: fclean all

leaks_m:
	@echo "$(YELLOW)Vérification des leaks...$(NC)"
	leaks -atExit -- ./$(NAME)

leaks_l:
	@echo "$(YELLOW)Vérification des leaks...$(NC)"
	valgrind --leak-check=full ./$(NAME)

.PHONY: clean fclean re all leaks