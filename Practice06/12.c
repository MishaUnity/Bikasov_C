#include <stdio.h>
#include <math.h>
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char* text = "I dont love C";
    //scanf("%s", text);
    
    int lastSpace = strlen(text);
    for (int i = strlen(text) - 1; i >= -1; i --)
    {
        char current = *(text + i);
        if (current == ' ' || i == -1)
        {
            for (int j = i + 1; j < lastSpace; j ++)
                printf("%c", *(text + j));
            lastSpace = i;
            printf(" ");
        }
    }
}