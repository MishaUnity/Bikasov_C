#include <stdio.h>
#include <math.h>
#include <windows.h>

int input;
int inputK;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите значение N: ");
    scanf("%d", &input);

    printf("Введите значение K: ");
    scanf("%d", &inputK);

    for (int x = 0; x < input; x++)
    {
        for (int y = 0; y < input; y++)
        {
            if ((x + y) == inputK)
                printf("%d и %d \n", x, y);
        }
    }
    
    return 0;
}