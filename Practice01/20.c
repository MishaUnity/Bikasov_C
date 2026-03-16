#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int inputA, inputB, inputC;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите три числа: ");
    scanf("%d %d %d", &inputA, &inputB, &inputC);

    if (inputA + inputB == inputC)
        printf("Магия!");
    else
        printf("Магии не будет");

    return 0;
}