#include <stdio.h>
#include <math.h>
#include <windows.h>

bool checkCondition(int x)
{
    int number = x;
    while (x >= 1) 
    {
        int digit = x % 10;

        if (digit == 0 || number % digit != 0)
            return false;

        x = x / 10;
    }
    printf("%d\n", number);
    return true;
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
        checkCondition(i);
    }
    
    return 0;
}