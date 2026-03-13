#include <stdio.h>

int inputA;
int inputB;

int main()
{
    printf("Enter 2 numbers:\n");
    scanf("%d", &inputA);
    scanf("%d", &inputB);

    int result = inputA % inputB;
    printf("%d %c %d = %d", inputA, '%', inputB, result);

    return 0;
}