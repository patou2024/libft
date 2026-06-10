/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: patoutou <patoutou@student.42heilbronn.de> +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 02:44:25 by patoutou          #+#    #+#             */
/*   Updated: 2025/04/06 08:16:54 by patoutou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char		c;
	long long	nll;

	nll = (long long)n;
	if (nll == 0)
	{
		write(fd, "0", 1);
		return ;
	}
	if (nll < 0)
	{
		write(fd, "-", 1);
		nll *= -1;
	}
	if (nll >= 10)
	{
		ft_putnbr_fd(nll / 10, fd);
		c = ((nll % 10) + '0');
		write(fd, &c, 1);
	}
	if (nll > 0 && nll < 10)
	{
		c = ((nll % 10) + '0');
		write(fd, &c, 1);
	}
}
