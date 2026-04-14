#include <stdio.h>
#include <math.h>

int x;

int main()
{
    printf("Enter value for X:\n");
    scanf("%d", &x);

    // x^2 + 2x + 1 и (x + 1)^2 − (x − 1)^2
    float res1 = pow(x, 2) + 2*x + 1;
    printf("x^2 + 2x + 1 = %f\n", res1);
    float res2 = pow(x + 1, 2) - pow(x - 1, 2);
    printf("(x + 1)^2 - (x - 1)^2 = %f\n", res2);

    return 0;
}