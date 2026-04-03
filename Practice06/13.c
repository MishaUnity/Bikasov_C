#include <stdio.h>
#include <math.h>
#include <windows.h>

void shiftString(char* array, int shiftStart)
{
    for (int i = shiftStart; *(array + i) != '\0'; i ++)
        *(array + i) = *(array + i + 1);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char text[] = "aaabbcccc";
    
    int i = 0;
    while (*(text + i) != '\0')
    {
        if (*(text + i) == *(text + i + 1))
            shiftString(text, i);
        else
            i ++;
    }

    printf("%s", text);
}