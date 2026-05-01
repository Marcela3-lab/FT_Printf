#include "ft_printf.h"

void ft_putnbr_pf(int num)
{
    if (num >= 10)
        ft_putnbr_pf(num/10);

    ft_putchar_pf((num % 10) + '0');
}

// int main ()
// {
//     ft_putnbr_pf(33);
// }