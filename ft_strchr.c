/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 22:12:25 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/26 01:10:33 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	firstoc;

	firstoc = 0;
	while (s[firstoc] != (unsigned char)c && s[firstoc] != '\0')
	{
		firstoc++;
	}
	if (s[firstoc] == (unsigned char) c)
	{
		return ((char *)&s[firstoc]);
	}
	return (NULL);
}

// int main()
// {
// 	char	*s = "Hello World!";
// 	int c = 'o';
// 	ft_strchr(s, c);
// }
