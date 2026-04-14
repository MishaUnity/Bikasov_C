#include <stdio.h>

int input;

int main()
{
    printf("Enter number: ");
    scanf("%d", &input);

    printf("Last digit: %d", input % 10);

    return 0;
}