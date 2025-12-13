/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evarache <evarache@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 09:20:23 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/13 14:01:19 by evarache         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_H
# define LIBFT_H
# include <unistd.h>
# include <stdlib.h>
# include <stdio.h>
# include <stdarg.h>

typedef struct s_list
{
	int				content;
	struct s_list	*next;
}					t_list;

int		ft_atoi(const char *str);
char	*ft_itoa(int n);
int		ft_isdigit(int c);
size_t	ft_strlen(const char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
t_list	*ft_lstnew(int content);
void	ft_lstadd_front(t_list **lst, t_list *new);
int		ft_lstsize(t_list *lst);
t_list	*ft_lstlast(t_list *lst);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstdelone(t_list *lst, void (*del)(int));
void	ft_lstclear(t_list **lst, void (*del)(int));
void	ft_lstiter(t_list *lst, void (*f)(int));
t_list	*ft_lstmap(t_list *lst, int (*f)(int), void (*del)(int));
int		ft_getlenmax(char *s1, char *s2);
int		ft_checkdup(int argc, char **argv);
int		ft_checkerror(int argc, char **argv);
void	ft_swap(t_list **lst);
void	ft_push(t_list **lst_src, t_list **lst_dest);
void	ft_rotate(t_list **lst);
void	ft_rev_rotate(t_list **lst);
void	ft_del(int content);
int		ft_issorted(t_list *lst);
void	ft_sort(int in_len, t_list **lst_a, t_list **lst_b);
float	ft_disorder(t_list *lst);
int		ft_indexmin(t_list *lst);
int		ft_mincount(t_list *lst);
int		ft_maxcount(t_list *lst);
void	ft_simple(t_list **lst_a, t_list **lst_b);
int		ft_putnbr10(int nbr, const char *base, int res);
int		ft_putnbru10(unsigned int nbr, const char *base, int res);
int		ft_putnbr16(unsigned int nbr, const char *base, int res);
int		ft_pnbrp16(unsigned long nbr, const char *base, int res);
int		ft_putstr(char *s, int res);
int		ft_putchar(char c, int res);
int		ft_printf(const char *str, ...);
void	bubble_sort(t_list **list_a, t_list **list_b);
void	ft_printlist(t_list *lst);

#endif