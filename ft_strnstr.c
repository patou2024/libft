/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 19:56:49 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/11 01:50:07 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *haystack, const char *needle, size_t len)
{
	char		*h;
	char		*n;
	size_t		c;
	size_t		nl;

	nl = ft_strlen(needle);
	h = (char *)haystack;
	n = (char *)needle;
	if (*n == '\0')
		return (h);
	if (!*h || nl > ft_strlen(h))
		return (NULL);
	while (len > 0)
	{
		c = 0;
		while (h[c] && h[c] == n[c] && len >= nl)
			c++;
		if (n[c] == '\0')
			return (h);
		h++;
		len--;
	}
	return (NULL);
}

// #include <string.h>
// #include <stdio.h>

// int main()
// {
// 	const char *s1;
// 	const char *s2;
// 	char *sf;
// 	char *sf2;

// 	s1 = "abc lorem ipsum dolor sit amet";
// 	s2 = "lorem";
// 	sf =ft_strnstr(s1, s2, 32);
// 	printf("%s\n", sf);
// 	sf2 = strnstr(s1, s2, 32);
// 	printf("sf2: %s\n", sf2);
// 	return (0);
// }
