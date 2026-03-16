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

    int min = INT_MAX;
    for (int i = 0; i < count; i++)
    {
        if (numbers[i] < min && numbers[i] % 2 == 0)
            min = numbers[i];
    }

    if (min == INT_MAX)
    {
        printf("Чётных чисел нет\n");
        return 1;
    }

    printf("Минимальное чётное число: %d\n", min);
    
    return 0;
}