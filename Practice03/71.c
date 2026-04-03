#include <stdio.h>
#include <math.h>
#include <windows.h>

int countDigits(int x)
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

bool checkCondition(int x, int power)
{
    int sum = 0;
    int num = x;
    while (x >= 1) 
    {
        int digit = x % 10;
        x = x / 10;

        sum = sum + pow(digit, power);
    }

    return (num == sum);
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