/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 08:08:31 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/10 23:49:27 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlist;
	t_list	*tmpnode;
	void	*newcontent;

	if (!lst || !f || !del)
		return (NULL);
	tmpnode = NULL;
	newlist = NULL;
	while (lst)
	{
		newcontent = (*f)(lst->content);
		tmpnode = ft_lstnew(newcontent);
		if (!tmpnode)
		{
			del(newcontent);
			ft_lstclear(&newlist, del);
			return (NULL);
		}
		ft_lstadd_back(&newlist, tmpnode);
		lst = lst->next;
	}
	return (newlist);
}

// t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
// {
// 	t_list	*tmp;
// 	t_list	*new;

// 	if (!lst || !f || !del)	//check
// 		return (NULL);
// 	tmp = lst;		//init tmp to list
// 	new = NULL;		// init new to null
// 	while (tmp)		//iter
// 	{
// 		new = f(tmp);
// 		if (tmp->next != NULL)
// 		{
// 			tmp = tmp->next;
// 			new = ft_lstnew(tmp->content);
// 		}
// 	if (!new)
// 		ft_lstclear(&new, del);
// 	return (new);
// }
//sleep.c not found, have you tried malloc?

// ft_lstiter(tmp, f)
//while (lst != Null)
//new = ft_lstnew(tmp)
//tmp = tmp->next
//alloc new list, if fail, del new list
//rev eng
//we want a list with the content of the old list 
//that has been applied with f and returns