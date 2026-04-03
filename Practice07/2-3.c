#include <stdio.h>
#include <math.h>
#include <windows.h>

char** separateString(char* string, int* count)
{
    char** output = malloc(64);
    int index = 0;

    for (int i = 0; i < 8; i ++)
        output[i] = malloc(64);
    char* sub = output[0];

    for (int i = 0; *(string + i) != '\0'; i ++)
    {
        char current = *(string + i);
        if (current == ' ' || current == '\0')
        {
            output[*count] = sub;
            *count = *count + 1;
            sub = output[*count];
            index = 0;
        }
        else
        {
            *(sub + index) = current;
            index ++;
        }
    }
    output[*count] = sub;
    *count = *count + 1;

    return output;
}

int parseNumber(char* string)
{
    if (string[0] == '-')
    {
        return -atoi(string + 1);
    }
    else
        return atoi(string);
}

char* intToString(int num)
{
    char* buffer = malloc(64);
    sprintf(buffer, "%d", num);
    return buffer;
}

void shiftOperation(char** separated, int shiftStart, int* count)
{
    for (int i = shiftStart; i < *count - 2; i ++)
        separated[i] = separated[i + 2];
    *count = *count - 2;
}

void parseOperation(char* operator, char** separated, int* index, int* count, int priority)
{
    if (strlen(operator) != 1)
        return;

    int left;
    int right;

    switch (priority)
    {
    case 0:
        switch (operator[0])
        {
        case '*':
            left = parseNumber(separated[*index - 1]);
            right = parseNumber(separated[*index + 1]);
            separated[*index - 1] = intToString(left * right);
            shiftOperation(separated, *index, count);
            *index = *index - 2;
            break;
        }
        break;
    case 1:
        switch (operator[0])
        {
        case '+':
            left = parseNumber(separated[*index - 1]);
            right = parseNumber(separated[*index + 1]);
            separated[*index - 1] = intToString(left + right);
            shiftOperation(separated, *index, count);
            *index = *index - 2;
            break;
        case '-':
            left = parseNumber(separated[*index - 1]);
            right = parseNumber(separated[*index + 1]);
            separated[*index - 1] = intToString(left - right);
            shiftOperation(separated, *index, count);
            *index = *index - 2;
            break;
        }
        break;
    }
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char input[] = "2 * 2 - 12";
    //char *separated = strtok(input, " ");
    int count = 0;

    char** separated = separateString(input, &count);

    for (int i = 0; i < count; i ++)
        parseOperation(separated[i], separated, &i, &count, 0);
    for (int i = 0; i < count; i ++)
        parseOperation(separated[i], separated, &i, &count, 1);

    for (int i = 0; i < count; i ++)
    {
        printf("%s \n", separated[i]);
    }
}