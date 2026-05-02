/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:19:28 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/02 16:59:44 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_pf(unsigned long long num, char *base)
{
	int cont;
	cont = 0;
	if (num >= 16)
	{
		cont += ft_puthex_pf(num / 16, base);
	}
	cont += ft_putchar_pf(base[num % 16]);
	return (cont);
}

// int main()
// {
//	ft_puthex_pf(333,"0123456789abcdef");
// }