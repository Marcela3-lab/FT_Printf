#include "ft_printf.h"

void ft_puthex_pf(unsigned long long num, char *base)
{
    if (num >= 16)
        ft_puthex_pf(num / 16, base);

    ft_putchar_pf(base[num % 16]);
}

// int main()
// {
//     ft_puthex_pf(333,"0123456789abcdef");
// }