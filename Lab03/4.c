#include <stdio.h>
#include <math.h>
#include <windows.h>

int* changeArray(int* count, int* array)
{
    printf("Введите количество элементов: ");
    scanf("%d", count);

    int* output = realloc(array, *count * sizeof(int));
    for (int i = 0; i < *count; i ++)
    {
        scanf("%d", &(output[i]));
    }

    return output;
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
    
    int count = 5;
    int* array = calloc(count, sizeof(int));

    array = changeArray(&count, array);
    printf("Массив: ");
    for (int i = 0; i < count; i ++)
        printf("%d ", array[i]);

    array = realloc(array, (count - 1) * sizeof(int));
    count = count - 1;
    printf("Обрезанный Массив: ");
    for (int i = 0; i < count; i ++)
        printf("%d ", array[i]);
    
    return 0;
}