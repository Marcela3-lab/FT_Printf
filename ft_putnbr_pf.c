/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:19:44 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/02 16:59:01 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_pf(int num)
{
	int cont;
	cont = 0;
	if (num >= 10)
	{
		cont += ft_putnbr_pf(num / 10);
	}
	cont += ft_putchar_pf((num % 10) + '0');
	return (cont);
}

// int main ()
// {
// ft_putnbr_pf(33);
// }