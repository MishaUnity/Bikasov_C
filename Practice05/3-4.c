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
    free((int*)(array + *length));
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int length;
    int* array = inputArray(&length);

    for (int i = 0; i < length; i ++)
    {
        for (int j = 0; j < length; j ++)
        {
            if (*(array + j) == *(array + i) && i != j)
                shiftArray(array, &length, j);
        }
    }

    for (int i = 0; i < length; i ++)
        printf ("%d ", *(array + i));
}