#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int input;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите предел таблицы: ");
    scanf("%d", &input);

    for (int y = 1; y <= input; y ++)
    {
        for (int x = 1; x <= input; x ++)
        {
            printf("%d ", x * y);
        }
        printf("\n");
    }

    return 0;
}