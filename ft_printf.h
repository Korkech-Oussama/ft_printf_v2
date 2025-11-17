/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okorkech <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 11:00:58 by okorkech          #+#    #+#             */
/*   Updated: 2025/11/13 14:02:32 by okorkech         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>
# include <limits.h>
# include <stdint.h>

size_t	ft_lenstr(char *s);
int		ft_printf(const char *fmt, ...);
int		ft_putchar_helper(int c);
int		ft_putstr_helper(char *str);
int		ft_putnbr_helper(int n);
int		ft_put_unsigned_helper(unsigned int n);
int		ft_puthexa_helper(void *p);
int		ft_puthexa_recursive(unsigned long ul, char *base);
int		ft_puthexa_uint(unsigned int ul, char *base);

#endif
