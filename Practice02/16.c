#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int count = 0;

    printf("Введите числа: \n");
    while (true)
    {  
        int input;
        scanf("%d", &input);

        count ++;
        if (input == 0)
            break;
    }

    printf("Количество чисел: %d\n", count);
    
    return 0;
}