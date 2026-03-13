#include <stdio.h>

float a = 0.1f;
float b = 0.2f;

int main()
{
    printf("Float inaccyracy: %.20f", (a + b));
    //Десятичные дроби не имеют чёткого двоичного представления, из-за чего возникает погрешность

    return 0;
}