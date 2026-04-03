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

    char text[] = "2Abc 1234x Meow2";
    
    int wordStart = 0;
    bool wordFlag = true;
    for (int i = 0; *(text + i) != '\0'; i ++)
    {
        if (*(text + i) == ' ')
        {
            wordStart = i + 1;
            wordFlag = true;
        }
        if (*(text + i) > 48 && *(text + i) < 57 && wordFlag)
        {
            wordFlag = false;
            for (int j = wordStart; *(text + j) != ' ' && *(text + j) != '\0'; j ++)
                printf("%c", *(text + j));
            printf(" ");
        }
    }
}