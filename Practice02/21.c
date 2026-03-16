#include <stdio.h>
#include <math.h>
#include <windows.h>

int input;
int result = 1;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите значение N: ");
    scanf("%d", &input);

    for (int i = 1; i <= input; i++)
    {
        if (i % 2 != 0)
            result = result * i;
    }

    printf("Странный факториал: %d\n", result);
    
    return 0;
}