#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char* text = "Hello World!";
    
    int counter = 0;
    while (*(text + counter) != '\0')
        counter ++;

    printf("Длина строки: %d", counter);
}