FILES = main.c helper-input.c for_a.c for_b.c get_funcs.c helper-func.c helper-mem-func.c indexing.c init.c input.c operations.c output.c sorting.c stack-const.c ft_split.c get_funcs_m.c
OBJ_DIR = obj
OBJECTS = $(addprefix $(OBJ_DIR)/, $(FILES:.c=.o))

CC = cc
CFLAGS = -Wall -Wextra -Werror -g
NAME = push_swap
PRINTF_DIR = ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a
INCLUDES = -I $(PRINTF_DIR)/
MAKE = make

GREEN = \033[0;32m
YELLOW = \033[0;33m
RED = \033[0;31m
NC = \033[0m
MAGENTA = \033[0;35m
BLUE = \033[0;36m

all: $(PRINTF) $(NAME)

$(NAME): $(OBJECTS) $(PRINTF)
	@echo "$(BLUE)[Linking objects to create $(NAME)...]$(NC)"
	@($(CC) $(CFLAGS) $(OBJECTS) $(PRINTF) $(INCLUDES) -o $(NAME))
	@echo "$(GREEN)[Successfully compiled $(NAME)]$(NC)"

$(PRINTF):
	@echo "$(RED)[Cloning ft_printf repository...]$(NC)"
	@git clone git@github.com:Dateyes-glitch/ft_printf.git $(PRINTF_DIR) 2>&1 >/dev/null
	@echo "$(MAGENTA)[Compiling ft_printf...]$(NC)"
	@$(MAKE) -C $(PRINTF_DIR) 2>&1 >/dev/null

$(OBJ_DIR)/%.o: %.c stack.h | $(OBJ_DIR)
	@echo "$(MAGENTA)[Compiling $<...]$(NC)"
	@$(CC) -c $(CFLAGS) $(INCLUDES) $< -o $@

$(OBJ_DIR):
	@mkdir -p $(OBJ_DIR)

clean:
	@echo "$(BLUE)[Cleaning up object files...]$(NC)"
	@rm -f $(OBJ_DIR)/*.o
	@rm -f $(NAME)

fclean: clean
	@echo "$(YELLOW)[Cleaning up all files...]$(NC)"
	@echo "$(GREEN)[SUCCESS!!]$(NC)"
	@rm -rf $(PRINTF_DIR) $(OBJ_DIR)

re: fclean all
	@echo "$(YELLOW)[Rebuilding everything...]$(NC)"
