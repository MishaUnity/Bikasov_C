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

int fact(int num)
{
    int output = 1;
    for (int i = 2; i <= num; i ++)
        output = output * i;
    return output;
}

void forAll(int array[], int length, int (*func)(int))
{
    for (int i = 0; i < length; i ++)
        array[i] = func(array[i]);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int length;
    int* array = inputArray(&length);

    forAll(array, length, fact);

    for (int i = 0; i < length; i ++)
        printf("%d ", array[i]);
}