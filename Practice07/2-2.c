#include <stdio.h>
#include <math.h>
#include <windows.h>

int* inputArray(int* count)
{
    printf("Введите количество элементов: ");
    scanf("%d", count);

    int* output = malloc(*count * sizeof(int));
    for (int i = 0; i < *count; i ++)
        scanf("%d", &(output[i]));

    return output;
}

bool isOdd(int num)
{
    return (num % 2 == 0);
}

void filter(int* array, int* length, bool (*func)(int))
{
    int index = 0;
    for (int i = 0; i < *length; i ++)
    {
        if (func(array[i]))
        {
            array[index] = array[i];
            index ++;
            *length = *length - 1;
        }
    }
    *length = index + 1;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int length;
    int* array = inputArray(&length);

    filter(array, &length, isOdd);

    for (int i = 0; i < length; i ++)
        printf("%d ", array[i]);
}