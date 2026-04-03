#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    int count = 10;
    int* array = calloc(count, sizeof(int));

    printf("Созданный массив: ");
    for (int i = 0; i < count; i ++)
        printf("%d ", array[i]);
    
    return 0;
}