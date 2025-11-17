/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/03 21:01:10 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/03 21:01:13 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	verify(va_list ap, char fs)
{
	int		res;

	if (fs == '\0')
		return (0);
	else if (fs == 'c')
		res = ft_putchar_helper(va_arg(ap, int));
	else if (fs == 's')
		res = ft_putstr_helper(va_arg(ap, char *));
	else if (fs == 'p')
		res = ft_puthexa_helper(va_arg(ap, void *));
	else if (fs == 'd' || fs == 'i')
		res = ft_putnbr_helper(va_arg(ap, int));
	else if (fs == 'u')
		res = ft_put_unsigned_helper(va_arg(ap, unsigned int));
	else if (fs == 'x')
		res = ft_puthexa_uint(va_arg(ap, unsigned int), "0123456789abcdef");
	else if (fs == 'X')
		res = ft_puthexa_uint(va_arg(ap, unsigned int), "0123456789ABCDEF");
	else if (fs == '%')
		res = ft_putchar_helper('%');
	else
		res = 0;
	return (res);
}

static	int	fmt_handler(const char **fmt, va_list ap)
{
	int		counter;
	int		printed;

	counter = 0;
	while (**fmt)
	{
		if (**fmt == '%')
		{
			(*fmt)++;
			if (!**fmt)
				return (-1);
			printed = verify(ap, **fmt);
			if (printed == -1)
				return (-1);
			counter += printed;
		}
		else if (write(1, *fmt, 1) == -1)
			return (-1);
		else
			counter++;
		(*fmt)++;
	}
	return (counter);
}

int	ft_printf(const char *fmt, ...)
{
	va_list	ap;
	int		counter;

	if(!fmt)
		return (-1);
	counter = 0;
	va_start(ap, fmt);
	counter = fmt_handler(&fmt, ap);
	va_end(ap);
	return (counter);
}

// int	main(void)
// {
// 	int i = -458;
// 	int res = printf("%X\n",i);

// 	ft_printf("%d",res);
// }
