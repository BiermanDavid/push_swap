# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/25 14:54:32 by dabierma          #+#    #+#              #
#    Updated: 2025/03/25 03:36:25 by dabierma         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Compiler flags
CC = gcc
CFLAGS = -Wall -Werror -Wextra

# Directories
LIBFT_DIR = libft
PUSH_SWAP_DIR = includes
LIBFT = $(LIBFT_DIR)/libft.a
PUSH_SWAP = $(PUSH_SWAP_DIR)/push_swap.a

# Headers
INCLUDES = -I$(LIBFT_DIR) -I.

# Source and Object files
SRC =  main.c	
OBJ = $(SRC:.c=.o)
NAME = push_swap

# Target
all: $(LIBFT) $(PUSH_SWAP) $(NAME) 

# Build libft
$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)
# Build Push_Swap
$(PUSH_SWAP):
	$(MAKE) -C $(PUSH_SWAP_DIR)

# Compile and link
$(NAME): $(OBJ) $(LIBFT) $(PUSH_SWAP)
	$(CC) $(CFLAGS) $(OBJ) $(LIBFT) $(PUSH_SWAP) -o $(NAME)

# Compile rule
%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# Clean obj files
clean:
	rm -f $(OBJ)
	$(MAKE) -C $(LIBFT_DIR) clean
	$(MAKE) -C $(PUSH_SWAP_DIR) clean

# Clean obj files and executable
fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean
	$(MAKE) -C $(PUSH_SWAP_DIR) fclean

# rebuild
re: fclean all

.PHONY: all clean fclean re