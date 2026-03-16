#include <stdio.h>
#include <math.h>
#include <windows.h>

int input;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите значение N: ");
    scanf("%d", &input);

    for (int i = 1; i <= input; i++)
    {
        int x = i;

        bool breakFlag = false;
        while (x != 0) 
        {
            if (x % 10 == 3)
                breakFlag = true;

            x = x / 10;
        }

        if (breakFlag)
            continue;

        printf("%d\n", i);
    }
    
    return 0;
}