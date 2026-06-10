/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 15:40:16 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/27 15:24:27 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (n > i)
	{
		if ((unsigned char) s1[i] != (unsigned char) s2[i])
			return ((unsigned char) s1[i] - (unsigned char) s2[i]);
		if (!s1[i])
			return (0);
		i++;
	}
	return (0);
}

// #include <string.h>
// #include <stdio.h>
// int main()
// {
	// 	char *s1 = "atoms\0\0\0\0";
	// 	char *s2 = "atoms\0abc";
// 	size_t size = 8;

// 	printf("/n %d /n", strncmp(s2, s1, size));
// 	printf("/n %d /n", ft_strncmp(s2, s1, size));
// }