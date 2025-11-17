/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa_uint.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 22:01:06 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/07 22:01:08 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthexa_uint(unsigned int nbr, char *base)
{
	int	res;

	res = ft_puthexa_recursive(nbr, base);
	if (res == -1)
		return (-1);
	return (res);
}
