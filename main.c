
#include <stdio.h>
#include <stdlib.h>
#include "ft_printf.h"

int main(void)
{
    void *ptr = (void*)NULL;
    unsigned int nb = 123;
    int min_max = -2147483648;

    printf("%%c %c\n", 'c');
    ft_printf("%%c %c\n", 'c');
    printf("original %%s %s\n", "");
    ft_printf("copy %%s %s\n", "");
    printf("original %%p %p\n", ptr);
    ft_printf("copy %%p %p\n", ptr);
    printf("%%d %d\n", 2147483647);
    ft_printf("%%d %d\n", 2147483647);
    printf("%%i %i\n", min_max);
    ft_printf("%%i %i\n", min_max);
    printf("%%u %u\n", nb);
    ft_printf("%%u %u\n", nb);
    printf("%%x %x\n", nb);
    ft_printf("%%x %x\n", nb);
    printf("%%X %X\n", nb);
    ft_printf("%%X %X\n", nb);
    printf("%% %% \n");
    ft_printf("%% %% \n");
    return (0);
}
