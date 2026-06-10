/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 22:56:55 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/28 18:08:55 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize)
{
	char		*dstp;
	const char	*srcp;
	size_t		count;

	count = 0;
	dstp = dst;
	srcp = src;
	if (dstsize == 0)
		return (ft_strlen(src));
	while (*srcp && dstsize-- - 1)
	{
		*dstp++ = *srcp++;
		count++;
	}
	*dstp = '\0';
	return (ft_strlen(src));
}
