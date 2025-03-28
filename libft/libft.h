/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dabierma <dabierma@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/10/08 11:30:07 by dabierma          #+#    #+#             */
/*   Updated: 2025/03/28 13:34:33 by dabierma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>
# include <stdbool.h>
# include <limits.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

int		ft_atoi(const char *str);
long	ft_atol(const char *s);
int		ft_isalpha(int c);
int		ft_isdigit(int c);
int		ft_isprint(int c);
size_t	ft_strlcat(char *dest, const char *src, size_t size);
int		ft_strlen(const char *str);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
int		ft_tolower(int c);
int		ft_toupper(int c);
int		ft_isalnum(int c);
int		ft_isascii(int c);
char	*ft_strnstr(const char *str, const char *to_find, size_t n);
size_t	ft_strlcpy(char *dest, const char *src, size_t size);
char	*ft_strchr(const char *str, int character);
char	*ft_strrchr(const char *s, int c);
void	ft_bzero(void *pointer, unsigned int size);
void	*ft_memset(void *b, int c, size_t len);
void	*ft_memcpy(void *dest, const void *source, size_t n);
void	*ft_memmove(void *dest, const void	*source, size_t length);
int		ft_memcmp(const void *ptr1, const void *ptr2, size_t size);
void	*ft_memchr(const void *memory, int byte, size_t n);
void	*ft_calloc(size_t number, size_t size);
char	*ft_strdup(const char *str);
char	*ft_substr(char const *s, unsigned int start, size_t len);
char	*ft_strjoin(const char *s1, const char *s2);
char	*ft_strtrim(const char *s1, const char *set);
void	ft_putchar_fd(char c, int fd);
void	ft_putstr_fd(char *s, int fd);
void	ft_putendl_fd(char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
char	*ft_itoa(int n);
void	ft_striteri(char *s, void (*f)(unsigned int,	char*));
char	**ft_split(char const	*s, char c);
void	ft_free_split(char **split);
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char));
// printf starts here
int		ft_printf(const char *format, ...);
int		ft_print_string(char *string);
int		ft_print_char(int c);
int		ft_print_hex(unsigned long number, int base, int base_case);
int		ft_print_nbr(int n);
int		ft_print_unsigned(unsigned int n);
int		ft_print_ptr(void *p);
// get next line starts here
char	*get_next_line(int fd);
#endif