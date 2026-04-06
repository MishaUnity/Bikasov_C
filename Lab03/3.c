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

int getMaxElement(int* array, int* count)
{
    int value = array[0];
    for (int i = 0; i < *count; i++)
    {
        if (array[i] > value)
            value = array[i];
    }
    return value;
}

int getMinElement(int* array, int* count)
{
    int value = array[0];
    for (int i = 0; i < *count; i++)
    {
        if (array[i] < value)
            value = array[i];
    }
    return value;
}

int getSum(int* array, int* count)
{
    int value = 0;
    for (int i = 0; i < *count; i++)
        value = value + array[i];
    return value;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    int count;
    int* array = inputArray(&count);

    printf("Максимальное значение: %d\n", getMaxElement(array, &count));
    printf("Минимальное значение: %d\n", getMinElement(array, &count));
    printf("Сумма элементов: %d\n", getSum(array, &count));
    
    return 0;
}