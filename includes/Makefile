# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/12/04 14:44:32 by dabierma          #+#    #+#              #
#    Updated: 2025/03/28 14:02:50 by dabierma         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = push_swap.a
SRC_DIR = functions
SRC = $(SRC_DIR)/pa_pb.c \
$(SRC_DIR)/ra_rb_rr.c \
$(SRC_DIR)/rra_rrb_rrr.c \
$(SRC_DIR)/sa_sb_ss.c \
$(SRC_DIR)/stack_maker.c \
$(SRC_DIR)/push_swap_utils.c \
$(SRC_DIR)/basic_sort.c \
$(SRC_DIR)/full_sort.c \
$(SRC_DIR)/error.c \

OBJ = $(SRC:.c=.o)

# Target
all: $(NAME)

# Ar create lib $@ target name $^ all obj files
$(NAME): $(OBJ)
	ar rcs $@ $^
	
# Compile rule $< source file $@ target output (object)
$(SRC_DIR)/%.o: $(SRC_DIR)/%.c
	$(CC) $(CFLAGS) -I. -c $< -o $@

#clean object files
clean:
	rm -f $(OBJ)

# Clean Object files and the library
fclean: clean
	rm -f $(NAME)

# Rebuild everything
re: fclean all