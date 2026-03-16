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
        if (numbers[i] > max && numbers[i] % 5 == 0)
            max = numbers[i];
    }

    if (max == INT_MIN)
    {
        return 0;
    }

    printf("Максимальное число, которое делится на 5: %d\n", max);
    
    return 0;
}