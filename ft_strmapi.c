/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 03:13:31 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/06 03:26:44 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char				*ns;
	unsigned int		i;

	i = (unsigned int)ft_strlen((char *)s);
	ns = (char *)ft_calloc(i + 1, sizeof(char));
	if (!ns)
		return (NULL);
	while (i-- > 0)
		ns[i] = (*f)(i, s[i]);
	return (ns);
}
