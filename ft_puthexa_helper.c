/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa_helper.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 20:57:05 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/07 20:57:07 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthexa_helper(void *p)
{
	char			*base_16;
	int				counter;
	int				res;

	counter = 0;
	base_16 = "0123456789abcdef";
	if (!p)
	{
		if (write(1, "(nil)", 5) == -1)
			return (-1);
		return (5);
	}
	if (write(1, "0x", 2) == -1)
		return (-1);
	counter += 2;
	res = ft_puthexa_recursive((unsigned long) p, base_16);
	if (res == -1)
		return (-1);
	counter += res;
	return (counter);
}
