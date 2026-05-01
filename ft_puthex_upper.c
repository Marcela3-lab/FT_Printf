#include "ft_printf.h"

#include "ft_printf.h"

void ft_puthex_upper(unsigned int num)
{
    ft_puthex_pf(num,"0123456789ABCDEF");
}

// int main()
// {
//     ft_puthex_upper(255);
// }