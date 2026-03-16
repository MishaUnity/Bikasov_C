#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int input;

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите день недели: ");
    scanf("%d", &input);

    switch (input)
    {
        case 1:
            printf("Понедельник - день тяжёлый");
            break;
        case 2:
            printf("Вторник");
            break;
        case 3:
            printf("Среда, мои чуваки");
            break;
        case 4:
            printf("Четверг");
            break;
        case 5:
            printf("Пятница тринадцатое");
            break;
        case 6:
            printf("Суббота! )");
            break;
        case 7:
            printf("Воскресенье.. (");
            break;
        default:
            break;
    }

    return 0;
}