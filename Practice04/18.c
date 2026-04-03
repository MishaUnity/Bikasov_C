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

    bool sorted;
    while (!sorted)
    {
        sorted = true;
        for (int i = 0; i < count - 1; i ++)
        {
            if (array[i] > array[i + 1])
            {
                int temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;

                sorted = false;
            }
        }
    }

    for (int i = 0; i < count; i ++)
        printf("%d ", array[i]);
    
    return 0;
}