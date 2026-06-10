/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/28 02:20:19 by patoutou          #+#    #+#             */
/*   Updated: 2025/09/12 05:29:29 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*nsi;
	size_t	mlen;

	nsi = (char *)s1;
	while (*nsi && ft_strchr(set, *nsi))
		nsi++;
	mlen = ft_strlen(nsi);
	while (*nsi && mlen > 0 && ft_strrchr(set, nsi[mlen - 1]))
		mlen--;
	return (ft_substr(nsi, 0, mlen));
}

// int main(void)
// {
// 	char *str = ft_strtrim("ttttHellotttt", "t");
// 	printf ("%s\n", str);
// 	return (0);
// }
