#include "ft_printf.h"

void    ft_putchar_pf(char c)
{
    write(1, &c, 1);
}

// int main()
// {
//     ft_putchar_pf('O');

//     return 0;
// }