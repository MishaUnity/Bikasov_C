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

int* insertElement(int* array, int* count, int index, int value)
{
    *count = *count + 1;
    array = realloc(array, *count * sizeof(int));
    for(int i = index; i < *count; i++)
        array[i + 1] = array[i];
    array[index] = value;
    return array;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    int count;
    int* array = inputArray(&count);

    int insertIndex = 2;
    int insertValue = 10;

    printf("Вставляем %d на индекс %d\n", insertValue, insertIndex);
    array = insertElement(array, &count, insertIndex, insertValue);
    printf("Обновлённый Массив: ");
    for (int i = 0; i < count; i ++)
        printf("%d ", array[i]);
    
    return 0;
}