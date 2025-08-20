# Program name
NAME    = my_fractol
BONUS_NAME = my_fractol_bonus

# Compiler
CC      = cc
CFLAGS  = -Werror -Wextra -Wall

# Minilibx repository
MLX_REPO = git@github.com:Dateyes-glitch/minilibx-linux.git
MLX_PATH = minilibx-linux/
MLX_NAME = libmlx.a
MLX = $(MLX_PATH)$(MLX_NAME)

# ft_printf path
PRINT_F_PATH = ft_printf/
PRINT_F_NAME = libftprintf.a
PRINT_F     = $(PRINT_F_PATH)$(PRINT_F_NAME)

# Includes
INC = -I ./ -I ./minilibx-linux/ -I ./ft_printf

# Sources
SRC_PATH = s_nb/
SRC = f.c \
      frctlz.c \
      init.c \
      keys_events.c \
      maths.c \
      render.c \
      strs.c \
      msg.c
SRCS = $(addprefix $(SRC_PATH), $(SRC))

BONUS_SRC_PATH = bonus/
BONUS_SRC = f.c \
            frctlz.c \
            init.c \
            keys_events.c \
            maths.c \
            render.c \
            strs.c \
            msg.c
BONUS_SRCS = $(addprefix $(BONUS_SRC_PATH), $(BONUS_SRC))

# Objects
OBJ_PATH = obj_files/
OBJ = $(SRC:.c=.o)
OBJS = $(addprefix $(OBJ_PATH), $(OBJ))

BONUS_OBJ_PATH = obj_files_bonus/
BONUS_OBJ = $(BONUS_SRC:.c=.o)
BONUS_OBJS = $(addprefix $(BONUS_OBJ_PATH), $(BONUS_OBJ))

all: $(NAME)

bonus: $(BONUS_NAME)

$(OBJ_PATH)%.o: $(SRC_PATH)%.c
	@$(CC) $(CFLAGS) -c $< -o $@ $(INC)

$(BONUS_OBJ_PATH)%.o: $(BONUS_SRC_PATH)%.c
	@$(CC) $(CFLAGS) -c $< -o $@ $(INC)

$(OBJS): $(OBJ_PATH)
$(BONUS_OBJS): $(BONUS_OBJ_PATH)

$(OBJ_PATH):
	@mkdir -p $(OBJ_PATH)

$(BONUS_OBJ_PATH):
	@mkdir -p $(BONUS_OBJ_PATH)

$(MLX):
	@echo "Cloning and building MiniLibX..."
	@git clone $(MLX_REPO) $(MLX_PATH)
	@make -sC $(MLX_PATH)

$(PRINT_F):
	@echo "Building ft_printf..."
	@make -sC $(PRINT_F_PATH)

$(NAME): $(MLX) $(OBJS)
	@echo "Compiling fractol..."
	@$(CC) $(CFLAGS) -o $(NAME) $(OBJS) $(MLX) $(PRINT_F) $(INC) -lXext -lX11 -lm
	@echo "Cleaning up MiniLibX..."
	@rm -rf $(MLX_PATH)
	@echo "Fractol ready."

$(BONUS_NAME): $(MLX) $(BONUS_OBJS)
	@echo "Compiling fractol bonus..."
	@$(CC) $(CFLAGS) -o $(BONUS_NAME) $(BONUS_OBJS) $(MLX) $(PRINT_F) $(INC) -lXext -lX11 -lm
	@echo "Cleaning up MiniLibX..."
	@rm -rf $(MLX_PATH)
	@echo "Fractol bonus ready."

clean:
	@echo "Removing .o object files..."
	@rm -rf $(OBJ_PATH)
	@rm -rf $(BONUS_OBJ_PATH)
	@make clean -C $(PRINT_F_PATH)
	@if [ -d $(MLX_PATH) ]; then make clean -C $(MLX_PATH); fi

fclean: clean
	@echo "Removing fractol and fractol bonus..."
	@rm -f $(NAME) $(BONUS_NAME)
	@rm -f $(PRINT_F_NAME)

re: fclean all

.PHONY: all re clean fclean bonus
