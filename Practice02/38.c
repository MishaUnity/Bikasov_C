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
        for (int y = 1; y <= input; y++)
        {
            if ((x * y) % 7 == 0)
                printf("%d и %d \n", x, y);
        }
    }
    
    return 0;
}