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

void shiftArray(int* array, int* length, int shiftStart)
{
    for (int i = shiftStart; i < *length - 1; i ++)
        *(array + i) = *(array + i + 1);
    *length = *length - 1;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int lengthA;
    int* arrayA = inputArray(&lengthA);

    int lengthB;
    int* arrayB = inputArray(&lengthB);

    int output[lengthA + lengthB];

    for (int i = 0; i < lengthA; i ++)
        *(output + i) = *(arrayA + i);
    for (int i = 0; i < lengthB; i ++)
        *(output + lengthA + i) = *(arrayB + i);

    printf("Происходит объединение... ");
    for (int i = 0; i < lengthA + lengthB; i ++)
        printf("%d ", *(output + i));
}