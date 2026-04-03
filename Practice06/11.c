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

    char text[] = "test";
    char output[strlen(text)];
    //scanf("%s", text);
    
    while (*text != '\0')
    {
        char current = *text;
        int repeat = 0;
        for (int j = 0; *(text + j) != '\0'; j ++)
        {
            if (current == *(text + j))
            {        
                repeat ++;
                shiftString(text, j);
                j --;
            }
        }
        printf("%c%d", current, repeat);
    }
}