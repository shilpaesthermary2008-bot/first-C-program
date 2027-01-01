#include <stdio.h>

int findLCM(int a, int b, int c, int lcm)
{
    if(lcm % a == 0 && lcm % b == 0 && lcm % c == 0)
    {
        return lcm;
    }

    return findLCM(a, b, c, lcm + 1);
}

int main()
{
    int a, b, c, max;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = a;

    if(b > max)
        max = b;

    if(c > max)
        max = c;

    printf("LCM = %d", findLCM(a, b, c, max));

    return 0;
}
