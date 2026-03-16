#include <stdio.h>
#include <math.h>
#include <windows.h>

int input;
int result = 0;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите значение N: ");
    scanf("%d", &input);

    for (int x = 1; x <= input; x++)
    {
        bool simple = true;
        for (int i = 2; i <= x - 1; i++)
        {
            if (x % i == 0)
            {
                simple = false;
                break;
            }
        }

        if (simple)
            printf("%d простое \n", x);
    }
    
    return 0;
}