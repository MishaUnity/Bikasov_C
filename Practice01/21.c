#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int input;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите символ: ");
    scanf("%c", &input);

    if (48 <= (int)input && (int)input <= 57)
        printf("%c - цифра", input);
    else
        printf("%c - символ", input);

    return 0;
}