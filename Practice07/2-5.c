#include <stdio.h>
#include <math.h>
#include <windows.h>

void showArray(int array[], int* length)
{
    for (int i = 0; i < *length; i ++)
        printf("%d; ", array[i]);
    printf("\n");
}

void addElement(int array[], int* length)
{
    printf("Введите новое значение: ");
    scanf("%d", &array[*length]);
    *length = *length + 1;
}

void removeElement(int array[], int* length)
{
    printf("Введите индекс для удаления: ");
    int index;
    scanf("%d", &index);

    *length = *length - 1;
    for (int i = index; i < *length; i ++)
        array[i] = array[i + 1];
}

void findElement(int array[], int* length)
{
    printf("Введите значение для поиска: ");
    int value;
    scanf("%d", &value);

    for (int i = 0; i < *length - 1; i ++)
    {
        if (array[i] == value)
            printf("Найден результат по индексу: %d\n", i);
    }
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int array[64];
    int length = 0;

    void (*functions[])(int[], int*) = 
    {
        showArray, addElement, removeElement, findElement
    };

    while (true)
    {
        int command;
        scanf("%d", &command);

        functions[command](array, &length);
    }
}