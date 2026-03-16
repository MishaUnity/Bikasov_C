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

    int counter = 0;
    for (int i = 0; i < count; i++)
    {
        if (numbers[i] % 7 == 0)
            counter ++;
    }

    printf("Количество чисел, которые делятся на 7: %d\n", counter);
    
    return 0;
}