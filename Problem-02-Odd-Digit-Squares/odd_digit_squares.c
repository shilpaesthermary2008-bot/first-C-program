#include <stdio.h>

int main()
{
    int num, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    while(num > 0)
    {
        digit = num % 10;

        if(digit % 2 != 0)
        {
            sum = sum + (digit * digit);
        }

        num = num / 10;
    }

    printf("Sum of squares of odd digits = %d", sum);

    return 0;
}
