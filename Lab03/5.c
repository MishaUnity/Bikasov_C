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

void deleteElement(int* array, int* count, int index)
{
    for(int i = index; i < *count - 1; i++)
        array[i] = array[i + 1];
    array = realloc(array, *count * sizeof(int));
    *count = *count - 1;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    int count;
    int* array = inputArray(&count);

    printf("Удаляем третий элемент (index = 2)\n");
    deleteElement(array, &count, 2);
    printf("Обрезанный Массив: ");
    for (int i = 0; i < count; i ++)
        printf("%d ", array[i]);
    
    return 0;
}