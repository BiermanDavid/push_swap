# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/10/21 10:23:43 by dabierma          #+#    #+#              #
#    Updated: 2024/11/25 14:48:13 by dabierma         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = libft.a
SRC = ft_strdup.c \
ft_calloc.c \
ft_atoi.c \
ft_isalpha.c \
ft_isdigit.c \
ft_isprint.c \
ft_strlcat.c \
ft_strlen.c \
ft_strncmp.c \
ft_tolower.c \
ft_toupper.c \
ft_isalnum.c \
ft_isascii.c \
ft_memset.c \
ft_bzero.c \
ft_memcpy.c \
ft_memmove.c \
ft_strlcpy.c \
ft_strchr.c \
ft_putstr_fd.c \
ft_strrchr.c \
ft_memchr.c \
ft_memcmp.c \
ft_strnstr.c \
ft_putnbr_fd.c \
ft_substr.c \
ft_strjoin.c \
ft_strtrim.c \
ft_putchar_fd.c \
ft_putendl_fd.c \
ft_itoa.c \
ft_striteri.c \
ft_split.c \
ft_strmapi.c \
ft_printf.c \
ft_print_char.c \
ft_print_string.c \
ft_print_hex.c \
ft_print_nbr.c \
ft_print_unsigned.c \
ft_print_ptr.c \
get_next_line.c \

OBJ = $(SRC:.c=.o)

# Target
all: $(NAME)

# Ar create lib $@ target name $^ all obj files
$(NAME): $(OBJ)
	ar rcs $@ $^
	
# Compile rule $< source file $@ target output (object)
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

#clean object files
clean:
	rm -f $(OBJ)

# Clean Object files and the library
fclean: clean
	rm -f $(NAME)

# Rebuild everything
re: fclean all