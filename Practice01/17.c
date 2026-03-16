#include <stdio.h>

int a = 12;
int b = 16;

int main()
{
    printf("a = %d; b = %d\n", a, b);

    a = a * b;
    b = a / b;
    a = a / b;

    printf("a = %d; b = %d\n", a, b);

    return 0;
}