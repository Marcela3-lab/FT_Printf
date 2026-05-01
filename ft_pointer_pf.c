#include "ft_printf.h"

void ft_pointer_pf(void *p)
{
    write(1, "0x", 2);
    ft_puthex_pf((unsigned long long)p,"0123456789abcdef");
}

// int main()
// {
//     char c;
//     c = 'a';
//     char *p = &c;
//     ft_pointer_pf(p);
// }