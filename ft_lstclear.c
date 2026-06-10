/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 12:58:32 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/10 23:19:30 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;
	t_list	*current;

	if (!lst || !del)
		return ;
	current = *lst;
	while (current)
	{
		tmp = current->next;
		del(current->content);
		free(current);
		current = tmp;
	}
	*lst = NULL;
}

// if (!lst || !del)
// return ;
// if ((*lst)->next != NULL)
// {
// ft_lstclear(&(*lst)->next, del);
// }
// ft_lstdelone((*lst)->next, del);
// free(*lst);
// *lst = NULL;
// current = (*lst)->next;
// while (current)
// {
// 	tmp = current;
// 	current = current->next;
// 	if (i >= 0)
// 	{
// 		del(tmp);
// 		free(tmp);
// 	}
// }
// *lst = NULL;