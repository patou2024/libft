/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 03:42:47 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/07 04:50:39 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new;

	new = malloc (sizeof(t_list));
	if (!new)
		return (NULL);
	new->content = content;
	new->next = NULL;
	return (new);
}

//Parameters
// content: The content to store in the new node.

//Return Value:
// A pointer to the new node

//Description:
// Allocates memory (using malloc(3)) and returns a new node.
// The ’content’ member variable is 
// initialized with the given parameter ’content’.
// The variable ’next’ is initialized to NULL.
