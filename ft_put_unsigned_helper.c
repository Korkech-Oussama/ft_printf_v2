/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unsigned_helper.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 12:30:17 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/07 12:30:19 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_put_unsigned_helper(unsigned int n)
{
	char	c;
	int		counter;
	int		res;

	counter = 0;
	if (n > 9)
	{
		res = ft_putnbr_helper(n / 10);
		if (res == -1)
			return (-1);
		counter += res;
	}
	c = (n % 10) + '0';
	res = write(1, &c, 1);
	if (res == -1)
		return (-1);
	counter += res;
	return (counter);
}
