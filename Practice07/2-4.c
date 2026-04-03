#include <stdio.h>
#include <math.h>
#include <windows.h>

void shiftString(char string[], int shiftStart)
{
    for (int i = shiftStart; string[i] != '\0'; i ++)
        string[i] = string[i + 1];
}

void trimString(char string[])
{
    for(int i = strlen(string) - 1; string[i] == ' '; i --)
        string[i] = '\0';

    while (string[0] == ' ')
        shiftString(string, 0);
}

void toLower(char string[])
{
    for (int i = 0; string[i] != '\0'; i ++)
    {
        if (string[i] == ' ' || string[i] >= 48 && string[i] <= 57)
            continue;

        if (string[i] <= 96)
            string[i] = string[i] + 32;
    }
}

void normalizeSpaces(char string[])
{
    for (int i = 0; string[i] != '\0'; i ++)
    {
        if (string[i] == ' ')
        {
            while (string[i + 1] == ' ')
                shiftString(string, i);
        }
    }
}

void prettyString(char input[])
{
    trimString(input);
    toLower(input);
    normalizeSpaces(input);
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char input[] = "   HELlo   WoRLD   ";

    prettyString(input);
    printf("%s", input);
}