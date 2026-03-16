#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    for (int i = 1; i <= 100; i++)
    {
        printf("\n%d ", i);

        if (i % 5 == 0 && i % 3 == 0)
        {
            printf("FizzBuzz");
        }
        else
        {
            if (i % 5)
                printf("Buzz");
            if (i % 3)
                printf("Fizz");
        }
    }
    
    return 0;
}