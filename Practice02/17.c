#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int count = 0;
    int sum = 0;

    printf("Введите числа: \n");
    while (true)
    {  
        int input;
        scanf("%d", &input);

        if (input > 0)
            sum = sum + input;

        if (input == 0)
            break;
    }

    printf("Сумма чисел: %d\n", sum);
    
    return 0;
}