#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int inputA, inputB;
char inputAction;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    scanf("%d %c %d", &inputA, &inputAction, &inputB);

    switch (inputAction)
    {
        case '+':
            printf("%d", inputA + inputB);
            break;
        case '-':
            printf("%d", inputA - inputB);
            break;
        case '/':
            printf("%f", (float)inputA / (float)inputB);
            break;
        case '*':
            printf("%d", inputA * inputB);
            break;
        default:
            printf("Такой операции не найдено");
            break;
    }

    return 0;
}