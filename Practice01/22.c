#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int input;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Температура в °C: ");
    scanf("%d", &input);

    printf("°K: %f\n", input + 273.15f);
    printf("°F: %f\n", input * 1.8f + 32);

    return 0;
}