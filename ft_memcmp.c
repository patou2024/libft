/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/27 15:40:16 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/27 15:47:17 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*s1c;
	unsigned char	*s2c;

	s1c = (unsigned char *) s1;
	s2c = (unsigned char *) s2;
	while (n--)
	{
		if (*s1c != *s2c)
			return (*s1c - *s2c);
		if (!s1c)
			return (0);
		s1c++;
		s2c++;
	}
	return (0);
}
