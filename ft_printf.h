#ifndef FT_PRINTF_H
#define FT_PRINTF_H

#include <stdarg.h>
#include <unistd.h>
#include <stdio.h>

int ft_printf(char const *str, ...);
void ft_putstr_pf(char *str);
void  ft_putchar_pf(char c);
void ft_puthex_pf(unsigned long long num, char *base);
void ft_pointer_pf(void *p);
void ft_putnbr_pf(int num);
void ft_puthex_lower(unsigned int num);
void ft_puthex_upper(unsigned int num);

#endif
