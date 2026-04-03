#include <stdio.h>
#include <math.h>
#include <windows.h>

int findNOD(int a, int b)
{
    for (int i = max(a, b) - 1; i > 0; i --)
    {
        if (a % i == 0 && b % i == 0)
            return i;
    }
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int n;
    int k;
    
    printf("Введите значение N: ");
    scanf("%d", &n);
    printf("Введите значение K: ");
    scanf("%d", &k);

    for (int i = 1; i <= n; i ++)
    {
        if (findNOD(i, k) == 1)
            printf("%d и %d \n", i, k);
    }
    
    return 0;
}