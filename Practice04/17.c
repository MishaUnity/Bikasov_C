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

    float middle = (float)0;

    int maxIndex = 0;
    for (int i = 0; i < count; i ++)
    {
        if (array[i] > array[maxIndex])
            maxIndex = i;
    }

    for (int i = 0; i < count; i ++)
    {
        if (i > maxIndex)
            array[i] = 0;
        
        printf("%d ", array[i]);
    }
    
    return 0;
}