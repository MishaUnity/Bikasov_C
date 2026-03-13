#include <stdio.h>

int input;

int main()
{
    printf("Enter three-digit number: ");
    scanf("%d", &input);
    
    if (input < 100 || input > 999)
        return 1;

    int thirdDigit = input % 10;
    int secondDigit = (input - thirdDigit) / 10 % 10;
    int firstDigit = ((input - thirdDigit) / 10 - secondDigit) / 10;
    printf("%d %d %d", firstDigit, secondDigit, thirdDigit);

    return 0;
}