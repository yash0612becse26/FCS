#include <stdio.h>
#include "calc.h"
int main(void)
{
    int a = 12, b = 4;
    printf("add = %d\n", add(a, b));
    printf("sub = %d\n", sub(a, b));
    printf("mul = %d\n", mul(a, b));
    return 0;
}
