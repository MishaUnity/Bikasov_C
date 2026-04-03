#include <stdio.h>
#include <math.h>
#include <windows.h>

union Data 
{
    int i;
    float f;
    char* str;
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    union Data data;

    data.i = 50;
    printf("%d\n", data.i);
    data.f = 5.1;
    printf("%f\n", data.f);
    data.str = "Hello";
    printf("%s\n", data.str);
}