#include <stdio.h>

int a = 10;
int b = 4;
int c = 6;

int main()
{
    printf("a: %p; distance to b: %d\n", (void*)&a, (void*)&b - (void*)&a);
    printf("b: %p; distance to c: %d\n", (void*)&b, (void*)&c - (void*)&b);
    printf("c: %p\n", (void*)&c);

    //Все переменные находятся друг от друга на одинаковом "расстоянии" в четыре ячейки
    //Это связано с тем, что тип int как раз занимает четыре байта
    //Ячейки занимаются в том порядке, в каком переменные объявляются в коде.

    return 0;
}