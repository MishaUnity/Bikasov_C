#include <stdio.h>
#include <math.h>
#include <windows.h>

int array[] = {8, 2, 1};
const int length = sizeof(array) / sizeof(int);

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);
    
    int inverseCount = 0;
    for (int x = 0; x < length; x ++)
    {
        for (int y = x + 1; y < length; y ++)
        {
            if (array[x] > array[y])
                inverseCount ++;
        }
    }
    
    printf("Количество инверсий: %d", inverseCount);
    
    return 0;
}