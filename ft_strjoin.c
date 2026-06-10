/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 02:00:04 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/28 02:19:44 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*nsi;
	char	*ns;

	nsi = ft_calloc(ft_strlen(s1) + ft_strlen(s2) + 1, sizeof(char));
	if (!nsi)
		return (NULL);
	ns = nsi;
	while (*s1 != '\0')
		*nsi++ = *s1++;
	while (*s2 != '\0')
		*nsi++ = *s2++;
	return (ns);
}
