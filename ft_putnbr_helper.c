/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_helper.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 12:14:54 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/07 12:14:57 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_helper(int n)
{
	long	nbr;
	char	c;
	int		counter;
	int		res;

	counter = 0;
	nbr = n;
	if (nbr < 0)
	{
		if (write(1, "-", 1) == -1)
			return (-1);
		nbr = -nbr;
		counter++;
	}
	if (nbr > 9)
	{
		res = ft_putnbr_helper(nbr / 10);
		if (res == -1)
			return (-1);
		counter += res;
	}
	c = (nbr % 10) + '0';
	if (write(1, &c, 1) == -1)
		return (-1);
	return (counter + 1);
}
