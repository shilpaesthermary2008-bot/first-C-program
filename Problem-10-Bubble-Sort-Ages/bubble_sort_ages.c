#include <stdio.h>

int main()
{
    int ages[100], n, i, j, temp;

    printf("Enter the number of ages: ");
    scanf("%d", &n);

    printf("Enter the ages:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &ages[i]);
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(ages[j] < ages[j + 1])
            {
                temp = ages[j];
                ages[j] = ages[j + 1];
                ages[j + 1] = temp;
            }
        }
    }

    printf("Ages in descending order:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", ages[i]);
    }

    return 0;
}
