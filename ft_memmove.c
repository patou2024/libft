/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 08:54:48 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/24 18:45:22 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	const unsigned char	*srcp;
	unsigned char		*dstp;

	srcp = (const unsigned char *)src;
	dstp = (unsigned char *)dst;
	if (!dst && !src)
		return (dst);
	if (dst < src)
	{
		while (len--)
			*dstp++ = *srcp++;
	}
	else
	{
		dstp += len;
		srcp += len;
		while (len--)
			*--dstp = *--srcp;
	}
	return (dst);
}

// #include <string.h>
// #include <stdio.h>

// int	main()
// {
// 	const void	*src;
// 	void 		*dst;
// 	char		*str;

// 	src = "Hello World!";
// 	dst = "cool";

// 	str = memmove(dst, src, 2);
// 	printf("str : %s", str);
// }
