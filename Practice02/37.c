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

    for (int x = 0; x < input; x++)
    {
        printf("\n");
        for (int y = 0; y < input; y++)
        {
            if ((x + y) % 2 == 0)
                printf("1 ");
            else
                printf("0 ");
        }
    }
    
    return 0;
}