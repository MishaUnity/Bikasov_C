#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int input;
    
    printf("Введите значение N: ");
    scanf("%d", &input);

    for (int i = 1; i <= input; i ++)
    {
        int sum = 0;
        int x = i;
        while (x >= 1) 
        {
            int fact = 1;
            int digit = x % 10;

            for (int j = 2; j <= digit; j ++)
            {
                fact = fact * j;
            }
            sum = sum + fact;

            x = x / 10;
        }

        if (sum == i)
            printf("%d\n", i);
    }
    
    return 0;
}