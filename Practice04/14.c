#include <stdio.h>
#include <math.h>
#include <windows.h>

int* inputArray(int* count)
{
    printf("Введите количество элементов: ");
    scanf("%d", count);

    int* output = malloc(*count * sizeof(int));
    for (int i = 0; i < *count; i ++)
    {
        scanf("%d", &(output[i]));
    }

    return output;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    int count;
    int* array = inputArray(&count);

    int firstMax = INT_MIN;
    int secondMax = INT_MIN;

    for (int i = 0; i < count; i ++)
    {
        if (array[i] > firstMax)
            firstMax = array[i];
    }

    for (int i = 0; i < count; i ++)
    {
        if (array[i] > secondMax && array[i] != firstMax)
            secondMax = array[i];
    }

    printf("Второе максимальное число: %d", secondMax);
    
    return 0;
}