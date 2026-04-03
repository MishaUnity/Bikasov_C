#include <stdio.h>
#include <math.h>
#include <windows.h>

void fibo(int a, int b, int max)
{
    int res = a + b;
    printf("%d ", res);

    if (res > max)
        return;

    fibo(b, res, max);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    fibo(0, 1, 1000000000);
}