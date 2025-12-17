/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: llopez2 <llopez2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 09:20:23 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/17 12:51:43 by llopez2          ###   ########.fr       */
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
int		ft_sqrt(int nb);

int		ft_getlenmax(char *s1, char *s2);
int		ft_checkdup(int argc, char **argv);
int		ft_checkerror(int argc, char **argv);

void	ft_swap(t_list **lst);
void	sa(t_list **lst);
void	sb(t_list **lst);
void	ss(t_list **lst_a, t_list **lst_b);

void	ft_push(t_list **lst_src, t_list **lst_dest);
void	pa(t_list **lst_b, t_list **lst_a);
void	pb(t_list **lst_a, t_list **lst_b);
void	push_b(t_list **list_a, t_list **list_b);

void	ft_rotate(t_list **lst);
void	ra(t_list **lst);
void	rb(t_list **lst);
void	rr(t_list **lst_a, t_list **lst_b);

void	ft_rev_rotate(t_list **lst);
void	rra(t_list **lst);
void	rrb(t_list **lst);
void	rrr(t_list **lst_a, t_list **lst_b);

void	ft_del(int content);
int		ft_issorted(t_list *lst);
float	ft_disorder(t_list *lst);
int		ft_indexmin(t_list *lst);
int		ft_indexmax(t_list *lst);
int		ft_mincount(t_list *lst);
int		ft_maxcount(t_list *lst);
int		ft_index(t_list *lst, int min, int buc_size);
int		get_min(t_list *lst);
int		get_max(t_list *lst);

void	ft_simple(t_list **lst_a, t_list **lst_b);
void	bubble_sort(t_list **list_a, t_list **list_b);
void	bucket_sort(t_list **list_a, t_list **list_b);

int		ft_putnbr10(int nbr, const char *base, int res, int fd);
int		ft_putnbru10(unsigned int nbr, const char *base, int res, int fd);
int		ft_pn16(unsigned int nbr, const char *base, int res, int fd);
int		ft_pp16(unsigned long nbr, const char *base, int res, int fd);
int		ft_putstr(char *s, int res, int fd);
int		ft_putchar(char c, int res, int fd);
int		ft_printf(int fd, const char *str, ...);
void	ft_printlist(t_list *lst);

#endif