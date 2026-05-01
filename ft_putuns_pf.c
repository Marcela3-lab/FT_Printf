#include "ft_printf.h"

void ft_putuns_pf(unsigned int num)
{
    if (num >= 10)
        ft_putuns_pf(num / 10);

    ft_putchar_pf((num % 10) + '0');
}

// int main ()
// {
//     ft_putuns_pf(33);
// }