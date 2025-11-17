/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa_recursive.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 21:25:28 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/07 21:25:31 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthexa_recursive(unsigned long ul, char *base)
{
	int		res;
	int		counter;
	char	c;

	counter = 0;
	if (ul >= 16)
	{
		res = ft_puthexa_recursive(ul / 16, base);
		counter += res;
	}
	c = base[ul % 16];
	res = write(1, &c, 1);
	if (res == -1)
		return (-1);
	counter++;
	return (counter);
}
