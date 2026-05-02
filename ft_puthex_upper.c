/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_upper.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:19:35 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/02 16:59:17 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_upper(unsigned int num)
{
	int cont;
	cont = 0;
	cont += ft_puthex_pf(num, "0123456789ABCDEF");
	return (cont);
}

// int main()
// {
//     ft_puthex_upper(255);
// }