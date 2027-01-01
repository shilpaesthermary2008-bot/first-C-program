#include <stdio.h>

int main()
{
    int sum, alex, bob;
    int *p1, *p2;

    p1 = &alex;
    p2 = &bob;

    printf("Enter the sum of ages: ");
    scanf("%d", &sum);

    *p2 = (sum - 5) / 2;
    *p1 = *p2 + 5;

    printf("Alex's age = %d\n", *p1);
    printf("Bob's age = %d\n", *p2);

    return 0;
}
