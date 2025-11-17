/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_helper.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 18:05:04 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/06 18:05:06 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr_helper(char *str)
{
	int	res;

	if (!str)
		str = "(null)";
	res = write(1, str, ft_lenstr(str));
	return (res);
}
