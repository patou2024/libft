/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 04:53:47 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/07 05:26:04 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!(lst == NULL || new == NULL))
	{
		new->next = *lst;
		*lst = new;
	}
}

//Parameters
// lst: The address of a pointer to the first node of a list.
// new: The address of a pointer to the node to be added.
//Description
// Adds the node ’new’ at the beginning of the list.