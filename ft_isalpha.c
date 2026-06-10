/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 18:44:26 by patoutou          #+#    #+#             */
/*   Updated: 2025/03/15 02:57:03 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	return (0);
}

// int	main(void)
// {
// 	int c;
// 	int d;
// 	c = 'b';
// 	d = 2;
// 	printf("c test = %i\n", ft_isalpha(c));
// 	printf("d test = %i\n", ft_isalpha(d));
// 	return (0);
// }