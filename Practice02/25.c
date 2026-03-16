#include <stdio.h>
#include <math.h>
#include <windows.h>

int input;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите значение N: ");
    scanf("%d", &input);

    int counter = 0;
    for (int i = 1; i <= input; i++)
    {
        if (input % i == 0)
            counter ++;
    }

    printf("Количество делителей: %d\n", counter);
    
    return 0;
}