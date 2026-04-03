#include <stdio.h>
#include <math.h>
#include <windows.h>

char upperShift(char i, int shift)
{
    
}

char lowercaseShift(char i, int shift)
{
    i = i + shift;
    if (i > 122)
        return 97 + (i - 123);

    return i;
}

char uppercaseShift(char i, int shift)
{
    i = i + shift;
    if (i > 90)
        return 65 + (i - 91);

    return i;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char text[] = "Caesar cipher";

    int shift = 1;
    
    for (int i = 0; *(text + i) != '\0'; i ++)
    {
        char current = *(text + i);

        if (current == ' ')
            printf(" ");
        else if (!isupper(current))
            printf("%c", lowercaseShift(current, shift));
        else
            printf("%c", uppercaseShift(current, shift));
    }
}