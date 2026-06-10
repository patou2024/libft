/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/27 23:23:28 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/05 03:43:19 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*subs;
	size_t	i;

	i = 0;
	if (start >= ft_strlen(s) || len <= 0)
	{
		subs = ft_calloc(1, sizeof(char));
		return (subs);
	}
	while (start > 0)
	{
		s++;
		start--;
	}
	if (len > ft_strlen(s))
		len = ft_strlen(&s[start]);
	subs = ft_calloc(len + 1, sizeof(char));
	if (!subs)
		return (NULL);
	while (len > i && s[i] != '\0')
	{
		subs[i] = s[i];
		i++;
	}
	return (subs);
}

// char	*ft_substr(char const *s, unsigned int start, size_t len)
// {
// 	char	*subs;
// 	int		i;

// 	i = 0;
// 	if (start >= ft_strlen(s) || len <= 0)
// 	{
// 		subs = ft_calloc(1, sizeof(char));
// 		return (subs);
// 	}
// 	while (start > 0)
// 	{
// 		s++;
// 		start--;
// 	}
// 	subs = ft_calloc(len + 1, sizeof(char));
// 	if (!subs)
// 		return (NULL);
// 	while (s[start] != '\0' && len > 0)
// 	{
// 		subs[start] = s[start];
// 		len--;
// 		start++;
// 	}
// 	return (subs);
// }

// #include <stdio.h>
// int main()
// {
// 	char *str = "lorem ipsum dolor sit amet";
// 	printf("\nft_substr: %s\n", ft_substr(str, 400, 10));
// 	printf("\nft_substr: %s\n", ft_substr(str, 4, 30));
// }
