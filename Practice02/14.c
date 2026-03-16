#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите количество чисел N: ");
    int count;
    scanf("%d", &count);

    printf("Введите числа: \n");
    int numbers[count];
    for (int i = 0; i < count; i++)
    {
        scanf("%d", &numbers[i]);
    }

    int max = INT_MIN;
    for (int i = 0; i < count; i++)
    {
        if (numbers[i] > max)
            max = numbers[i];
    }

    printf("Максимальное число: %d\n", max);
    
    return 0;
}