#include <stdio.h>
#include <math.h>
#include <windows.h>

int input;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите число:");
    scanf("%d", &input);

    if (input % 2 == 0)
        printf("Число делится нацело на 2\n");
    if (input % 3 == 0)
        printf("Число делится нацело на 3\n");

    return 0;
}