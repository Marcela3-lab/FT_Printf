/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuns_pf.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:19:59 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/02 16:53:50 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putuns_pf(unsigned int num)
{
	int count;
	count = 0;
	if (num >= 10)
		count += ft_putuns_pf(num / 10);
	
	count += ft_putchar_pf((num % 10) + '0');
	return (count);
}

// int main ()
// {
//     ft_putuns_pf(33);
// }