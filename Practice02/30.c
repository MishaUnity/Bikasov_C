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

    for (int y = 1; y <= input; y++)
    {
        printf("\n");
        for (int i = 1; i <= input; i++)
        {
            if (i * y > 50)
                continue;
            printf("%d ", i * y);
        }
    }
    
    return 0;
}