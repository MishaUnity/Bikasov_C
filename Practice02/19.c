#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите число N: ");
    int count;
    scanf("%d", &count);

    int counter = 0;
    for (int i = 1; i <= count; i++)
    {
        if (i % 2 != 0)
            continue;

        for (int j = 1; j <= 10; j++)
        {
            int power = pow(i, j);
            printf("%d^%d = %d ", i, j, power);
        }
        printf("\n");
    }

    //printf("Количество чисел, которые делятся на 7: %d\n", counter);
    
    return 0;
}