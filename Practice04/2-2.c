#include <stdio.h>
#include <math.h>
#include <windows.h>

int array[] = {2, -3, 1, 5, -8, 2, 6, 2, 9, 1};
const int length = sizeof(array) / sizeof(int);

int findCondition(int numbers[][3], int count, int targetSum)
{
    int counter = 0;
    for (int i = 0; i < count; i ++)
    {
        if (numbers[i][0] == targetSum)
            counter ++;
    }
    return counter;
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
            {
                subarrayValue = subarrayValue + array[pos + i];
            }
            processArray[lastIndex][0] = subarrayValue;
            processArray[lastIndex][1] = pos;
            processArray[lastIndex][2] = pos + len;
            lastIndex ++;
        }
    }

    int input;
    
    printf("Введите значение: ");
    scanf("%d", &input);

    int result = findCondition(processArray, lastIndex, input);
    printf("Количество суб-массивов с такой суммой %d", result);
    
    return 0;
}