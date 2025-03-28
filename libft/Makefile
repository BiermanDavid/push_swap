# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/21 10:23:43 by dabierma          #+#    #+#              #
#    Updated: 2025/03/28 13:40:17 by dabierma         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = libft.a
SRC_DIR = functions
SRC = $(SRC_DIR)/ft_strdup.c \
$(SRC_DIR)/ft_calloc.c \
$(SRC_DIR)/ft_atoi.c \
$(SRC_DIR)/ft_isalpha.c \
$(SRC_DIR)/ft_isdigit.c \
$(SRC_DIR)/ft_isprint.c \
$(SRC_DIR)/ft_strlcat.c \
$(SRC_DIR)/ft_strlen.c \
$(SRC_DIR)/ft_strncmp.c \
$(SRC_DIR)/ft_tolower.c \
$(SRC_DIR)/ft_toupper.c \
$(SRC_DIR)/ft_isalnum.c \
$(SRC_DIR)/ft_isascii.c \
$(SRC_DIR)/ft_memset.c \
$(SRC_DIR)/ft_bzero.c \
$(SRC_DIR)/ft_memcpy.c \
$(SRC_DIR)/ft_memmove.c \
$(SRC_DIR)/ft_strlcpy.c \
$(SRC_DIR)/ft_strchr.c \
$(SRC_DIR)/ft_putstr_fd.c \
$(SRC_DIR)/ft_strrchr.c \
$(SRC_DIR)/ft_memchr.c \
$(SRC_DIR)/ft_memcmp.c \
$(SRC_DIR)/ft_strnstr.c \
$(SRC_DIR)/ft_putnbr_fd.c \
$(SRC_DIR)/ft_substr.c \
$(SRC_DIR)/ft_strjoin.c \
$(SRC_DIR)/ft_strtrim.c \
$(SRC_DIR)/ft_putchar_fd.c \
$(SRC_DIR)/ft_putendl_fd.c \
$(SRC_DIR)/ft_itoa.c \
$(SRC_DIR)/ft_striteri.c \
$(SRC_DIR)/ft_split.c \
$(SRC_DIR)/ft_strmapi.c \
$(SRC_DIR)/ft_printf.c \
$(SRC_DIR)/ft_print_char.c \
$(SRC_DIR)/ft_print_string.c \
$(SRC_DIR)/ft_print_hex.c \
$(SRC_DIR)/ft_print_nbr.c \
$(SRC_DIR)/ft_print_unsigned.c \
$(SRC_DIR)/ft_print_ptr.c \
$(SRC_DIR)/get_next_line.c \
$(SRC_DIR)/ft_free_split.c \
$(SRC_DIR)/ft_atol.c \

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