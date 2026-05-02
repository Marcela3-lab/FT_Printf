/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer_pf.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:18:56 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/02 16:23:07 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_pointer_pf(void *p)
{
	unsigned long addr;
	int count;

	if (!p)
	return (ft_putstr_pf("(nil)"));

	addr = (unsigned long)p;
	count = 0;

	count += write(1, "0x", 2);
	count += ft_puthex_pf(addr, "0123456789abcdef");

	return (count);
}

//int main()
//{
//	char c;
//	c = 'a';
//	char *p = &c;
//	ft_pointer_pf(p);
//}