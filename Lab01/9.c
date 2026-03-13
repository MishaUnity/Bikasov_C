#include <stdio.h>
#include <math.h>

int overflow;

int main()
{
    overflow = (int)(pow((double)2, (double)sizeof(int)*8-1) - 1);
    // Минус один бит, так как он отвечает за знак перед числом. И минус один, так как отсчёт начинается с нуля
    printf("Before overflow: %d\n", overflow);
    overflow ++;
    printf("After overflow: %d\n", overflow);
    //При переполнении переменная принимает своё минимальное значение

    return 0;
}