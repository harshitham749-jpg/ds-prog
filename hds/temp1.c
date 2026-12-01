#include <stdio.h>
int main()
{
    int num1, num2;
    int remainder;
    int gcd;
    printf("Enter the first number: ");
    scanf("%d", &num1);
    printf("Enter the second number: ");
    scanf("%d", &num2);
    if (num1 == 0 && num2 == 0)
    {
        printf("\nGCD of 0 and 0 is undefined.\n");
    }
    else
    {
        while (num2 != 0)
        {
            remainder = num1 % num2;
            num1 = num2;
            num2 = remainder;
        }
        gcd = num1;
        printf("\nGCD = %d\n", gcd);
    }
    return 0;
}