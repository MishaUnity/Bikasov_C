#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int input;
    int sum = 0;

    printf("Введите значение N: ");
    scanf("%d", &input);

    while (input != 0) 
    {
        sum = sum + input % 10;
        input = input / 10;
    }

    printf("%d\n", sum);
    
    return 0;
}