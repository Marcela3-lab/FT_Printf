/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 10:06:15 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/02 17:21:38 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int ft_printf(const char *str, ...)
{
	int i;
	int count;
	count = 0;
	i = 0;
	
	va_list arg;
	va_start(arg,str);
	
	while (str[i] != '\0')
	{
		if(str[i] == '%' && str[i+1])
		{
		if ((str[i+1] == 'd' || str[i+1] == 'i'))
			count += ft_putnbr_pf(va_arg(arg,int));
		 else if (str[i] == '%' && str[i+1] == 'c')
			count += ft_putchar_pf(va_arg(arg, int));
		else if (str[i] == '%' && str[i+1] == 's')
			count += ft_putstr_pf(va_arg(arg, char *));
		 else if (str[i+1] == 'p')
			count += ft_pointer_pf(va_arg(arg, void *));
		 else if (str[i+1] == 'u')
			count += ft_putuns_pf(va_arg(arg, unsigned int));
		else if (str[i+1] == 'x')
			count += ft_puthex_lower(va_arg(arg, unsigned int));
		else if (str[i+1] == 'X')
			count += ft_puthex_upper(va_arg(arg, unsigned int));
		else if (str[i+1] == '%')
			count += ft_putchar_pf(va_arg(arg, int));
		i+= 2;
		} else 
		ft_putchar_pf(*str++);
	}
		return (count);
	}
 
// int main(void)
// {
// 	ft_printf("%s","");
// }