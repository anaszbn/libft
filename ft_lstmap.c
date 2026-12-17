/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anzabane <anzabane@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 11:41:30 by anzabane          #+#    #+#             */
/*   Updated: 2026/11/28 20:20:42 by anzabane         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new_lst;
	t_list	*n_node;
	void	*n_content;

	if (!lst || !f || !del)
		return (NULL);
	new_lst = NULL;
	while (lst)
	{
		n_content = f(lst->content);
		n_node = ft_lstnew(n_content);
		if (n_node == NULL)
		{
			del(n_content);
			ft_lstclear(&new_lst, del);
			return (NULL);
		}
		ft_lstadd_back(&new_lst, n_node);
		lst = lst->next;
	}
	return (new_lst);
}

/*void    ft_print_list(t_list *head)
{
    t_list *ptr;
    if (!head)
        return;
    ptr = head;
    while(ptr)
    {
        printf("%s", (char *)ptr->content);
        ptr = ptr->next;
    }
    printf("\n");
}
void *f(void *d)
{
	char *new_n;
	char *str;
	size_t len = ft_strlen(str);
	str = (char *)d;
	new_n = malloc(len + 1);
	ft_memcpy(new_n, str, len + 1);
	return (new_n);
}
void del(void *y)
{
	free(y);
}
int main()
{
	t_list *n1 = ft_lstnew("anas");
	t_list *n2 = ft_lstnew("  13");
	t_list *n3 = ft_lstnew("37  ");
	t_list *n4 = ft_lstnew("42");
	t_list *new;
	n1->next = n2;
	n2->next = n3;
	n3->next = n4;
	new = ft_lstmap(n1, f, del);
	ft_print_list(new);
}*/