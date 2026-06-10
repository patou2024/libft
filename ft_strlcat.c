/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 07:16:39 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/24 19:26:44 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	const char	*srcp;
	char		*dstp;
	size_t		dstlen;

	srcp = src;
	dstlen = ft_strlen(dst);
	dstp = dst + dstlen;
	if (dstlen >= dstsize)
	{
		return (dstsize + ft_strlen(src));
	}
	else
	{
		while (*srcp && dstsize-- - dstlen - 1)
		{
			*dstp++ = *srcp++;
		}
		*dstp = '\0';
	}
	return ((ft_strlen(src) + dstlen));
}
