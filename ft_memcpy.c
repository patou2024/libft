/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 07:51:56 by patoutou          #+#    #+#             */
/*   Updated: 2025/10/09 23:47:48 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	unsigned char		*dstp;
	const unsigned char	*srcp;

	srcp = (const unsigned char *)src;
	dstp = (unsigned char *)dst;
	if (!dst && !src)
		return (NULL);
	while (n--)
		*dstp++ = *srcp++;
	return ((unsigned char *)dst);
}
