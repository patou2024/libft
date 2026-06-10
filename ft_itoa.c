/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/05 03:08:21 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/06 02:46:03 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*itoa_fill(int count, int sign, long long tmp)
{
	char	*res;

	res = malloc(sizeof(char) * count + 1);
	if (!res)
		return (NULL);
	res[count] = '\0';
	while (--count >= 0)
	{
		res[count] = ((tmp % 10) + 48);
		tmp /= 10;
	}
	if (sign == 1)
		*res = 45;
	return (res);
}

char	*ft_itoa(int n)
{
	int			sign;
	int			count;
	long long	tmp;
	long long	nll;

	nll = (long long )n;
	sign = 0;
	count = 0;
	if (nll < 0)
	{
		nll *= -1;
		count ++;
		sign = 1;
	}
	tmp = nll;
	while (nll >= 0)
	{
		nll /= 10;
		count++;
		if (nll == 0)
			break ;
	}
	return ((itoa_fill(count, sign, tmp)));
}
