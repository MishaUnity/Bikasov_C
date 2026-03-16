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

    int sum = 0;
    for (int i = 0; i < count; i++)
    {
        if (numbers[i] < 0)
            sum = sum + numbers[i];
    }

    printf("Сумма отрицательных чисел: %d\n", sum);
    
    return 0;
}