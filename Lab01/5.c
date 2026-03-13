#include <stdio.h>

int a = 5;

int main()
{
    a ++;
    printf("a++ = %d\n", a);
    a --;
    printf("a-- = %d\n", a);
    ++ a;
    printf("++a = %d\n", a);
    -- a;
    printf("--a = %d\n", a);

    return 0;
}