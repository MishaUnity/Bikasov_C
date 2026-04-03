#include <stdio.h>
#include <math.h>
#include <windows.h>

int array[] = {1, 2, 3, 4, 5, 6, 6, 2, -9, 1};
const int length = 10;

int findCondition(int numbers[][3], int count)
{
    int max = 0;
    for (int i = 0; i < count; i ++)
    {
        if (numbers[i][0] > max)
            max = numbers[i][0];
    }
    return max;
}

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int processArray[length * length * 2][3];
    int lastIndex = 0;
    
    for (int pos = 0; pos < length; pos ++)
    {
        for (int len = 0; len < length - pos; len ++)
        {
            int subarrayValue = 1;
            for (int i = 0; i <= len; i ++)
            {
                if (array[pos + i] < array[pos + i + 1])
                    subarrayValue ++;
                else
                    break;
            }
            processArray[lastIndex][0] = subarrayValue;
            processArray[lastIndex][1] = pos;
            processArray[lastIndex][2] = pos + subarrayValue;
            lastIndex ++;
        }
    }
    
    int result = findCondition(processArray, lastIndex);
    printf("Самая длиная последовательность: %d", result);
    
    return 0;
}