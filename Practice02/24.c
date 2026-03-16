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
    for (int i = 2; i <= input - 1; i++)
    {
        if (input % i == 0)
        {
            printf("Число не простое\n");
            return 0;
        }
    }

    printf("Число простое");
    
    return 0;
}