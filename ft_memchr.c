/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/27 15:25:22 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/27 15:41:40 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char		*sc;
	unsigned char		cc;

	sc = (unsigned char *) s;
	cc = (unsigned char) c;
	while (n--)
	{
		if (*sc == cc)
			return (sc);
		sc++;
	}
	return (NULL);
}
