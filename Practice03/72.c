#include <stdio.h>
#include <math.h>
#include <windows.h>

int multDigits(int x)
{
    int counter = 0;
    while (x >= 1) 
    {
        int digit = x % 10;
        counter ++;
        x = x / 10;
    }
    return counter;
}

int addDigits(int x)
{
    int counter = 0;
    while (x >= 1) 
    {
        int digit = x % 10;
        counter ++;
        x = x / 10;
    }
    return counter;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int input;
    
    printf("Введите значение N: ");
    scanf("%d", &input);

    for (int i = 1; i <= input; i ++)
    {
        if (checkCondition(i, countDigits(i)))
            printf("%d \n", i);
    }
    
    return 0;
}