/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 01:11:15 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/26 15:39:20 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int	maxlen;

	maxlen = ft_strlen(s);
	if ((unsigned char) c == '\0')
		return ((char *)&s[maxlen]);
	while (s[maxlen] != (unsigned char) c && maxlen > 0)
		maxlen--;
	if ((unsigned char) c == s[maxlen])
		return ((char *)&s[maxlen]);
	return (NULL);
}
