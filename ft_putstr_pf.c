#include "ft_printf.h"

void ft_putstr_pf(char *str)
{
    int i;
    i = 0;
    
    while(str[i])
    {
        write(1,&str[i],1);
        i++;
    }
}

// int main()
// {
//     ft_putstr_pf("ana");
// }