#include <stdio.h>
#include <math.h>

int a = 10;
float b = M_PI;
char c = 'A';

int main()
{
    printf("a = %d; address: %p\n", a, (void*)&a);
    printf("b = %f; address: %p\n", b, (void*)&b);
    printf("c = %c; address: %p\n", c, (void*)&c);

    return 0;
}