#include <stdio.h>
#include <math.h>
#include <windows.h>
#include <string.h>

int input;

char* toBinary(unsigned short n) 
{
    int bits = sizeof(n) * 8 - 1;
    char* s = malloc(bits);

    if (!s) return NULL;

    for (int i = bits - 1; i >= 0; i--) 
    {
        s[bits - 1 - i] = ((n >> i) & 1) ? '1' : '0';
    }

    return s;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    printf("Введите число: ");
    scanf("%d", &input);

    printf("x & 1; %s >> %s \n", toBinary(input), toBinary(input & 1));
    printf("x | 1; %s >> %s \n", toBinary(input), toBinary(input | 1));
    printf("x ^ 1; %s >> %s \n", toBinary(input), toBinary(input ^ 1));
    printf("~x; %s >> %s \n", toBinary(input), toBinary(~input));

    return 0;
}