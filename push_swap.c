/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: evarache <evarache@student.42lyon.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 10:55:05 by llopez2           #+#    #+#             */
/*   Updated: 2025/12/13 14:10:01 by evarache         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//pseudocode
//OK 1. revisar errores
//OK 2. convertir los valores de char a int (atoi) y guardarlos en una lista
//   (lstnew, lstadd_back). Stack A creado con n numeros.
//OK 3. hacer las funciones action
//4. revisar si los numeros estan ya ordenados y la longitud es la inicial
//5. Comparar los valores 1, 2, n
#include "libft.h"

void	ft_makelst(int argc, char **argv, t_list **lst)
{
	int		i;
	t_list	*new_node;

	i = 1;
	while (i < argc)
	{
		new_node = ft_lstnew(ft_atoi(argv[i]));
		ft_lstadd_back(lst, new_node);
		i++;
	}
}

void	ft_printlist(t_list *lst)
{
	t_list	*temp;

	temp = lst;
	while (temp)
	{
		ft_printf("%d -> ", temp->content);
		temp = temp->next;
	}
	ft_printf("NULL\n");
}

/* int	main(int argc, char **argv)
{
	int		in_len;
	t_list	*lst_a;
	t_list	*lst_b;
	float	d;

	lst_a = NULL;
	lst_b = NULL;
	if (ft_checkerror(argc, argv) == 1)
		return (1);
	ft_makelst(argc, argv, &lst_a);
	in_len = ft_lstsize(lst_a);
	d = ft_disorder(lst_a);
	printf("%.1f\n", d);
	ft_printf("Initial list:\n");
	ft_printlist(lst_a);
	ft_simple(&lst_a, &lst_b);
	ft_printf("Sorted list:\n");
	ft_printlist(lst_a);
	ft_lstclear(&lst_a, ft_del);
	ft_lstclear(&lst_b, ft_del);
	return (0);
} */

int main(int argc, char*argv[])
{
    t_list *a_list;
    t_list *b_list;

	a_list = NULL;
    b_list = NULL;
	ft_makelst(argc, argv, &a_list);
    ft_printf("liste de départ\n");
	ft_printlist(a_list);
    printf("\n");  

    //printf("is biggest? : %d", is_biggest(a_list));
    bubble_sort(&a_list, &b_list);
    ft_printf("liste a :\n");
    ft_printlist(a_list);
    ft_printf("\n");  
    //printf("liste b :\n");
    //print_list(&b_list);

    return (0);
}