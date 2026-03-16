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

    for (int i = 1; i <= input; i++)
    {
        if (i % 3 == 0)
            printf("Число %d делится на три \n", i);
    }
    
    return 0;
}