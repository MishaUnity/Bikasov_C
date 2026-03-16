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
        int sum = 0;
        int x = i;

        while (x != 0) 
        {
            sum = sum + x % 10;
            x = x / 10;
        }

        if (sum > 10)
            printf("%d\n", i);
    }
    
    return 0;
}