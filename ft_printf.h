/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marcebar <marcebar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:19:03 by marcebar          #+#    #+#             */
/*   Updated: 2026/05/02 17:13:02 by marcebar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdio.h>

int	ft_printf(char const *str, ...);
int	ft_putstr_pf(char *str);
int	ft_putchar_pf(char c);
int	ft_puthex_pf(unsigned long long num, char *base);
int	ft_pointer_pf(void *p);
int	ft_putnbr_pf(int num);
int	ft_puthex_lower(unsigned int num);
int	ft_puthex_upper(unsigned int num);
int	ft_putuns_pf(unsigned int num);

#endif
