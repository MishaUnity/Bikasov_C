#include <stdio.h>
#include <math.h>
#include <windows.h>

int array[] = {2, -3, 1, 5, -8, 2, 6, 2, 9, 1};
const int length = sizeof(array) / sizeof(int);

int findMax(int numbers[][3], int count, int* startIndex, int* endIndex)
{
    int max = INT_MIN;
    for (int i = 0; i < count; i ++)
    {
        if (numbers[i][0] > max)
        {
            max = numbers[i][0];
            *startIndex = numbers[i][1];
            *endIndex = numbers[i][2];
        }
    }
    return max;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int processArray[length * length][3];
    int lastIndex = 0;
    
    for (int pos = 0; pos < length; pos ++)
    {
        for (int len = 0; len < length - pos; len ++)
        {
            int subarrayValue = 0;
            for (int i = 0; i <= len; i ++)
                subarrayValue = subarrayValue + array[pos + i];
                
            processArray[lastIndex][0] = subarrayValue;
            processArray[lastIndex][1] = pos;
            processArray[lastIndex][2] = pos + len;
            lastIndex ++;
        }
    }

    int i, j;
    int result = findMax(processArray, lastIndex, &i, &j);
    printf("Наибольший суб-массив %d; %d - %d", result, i, j);
    
    return 0;
}