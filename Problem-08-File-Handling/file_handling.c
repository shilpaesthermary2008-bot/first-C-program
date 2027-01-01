#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i;
    int product = 1;

    printf("Enter the number of integers: ");
    scanf("%d", &n);

    fp = fopen("sequence.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter the integers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("sequence.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    while(fscanf(fp, "%d", &num) == 1)
    {
        product = product * num;
    }

    fclose(fp);

    printf("Product of the numbers = %d", product);

    return 0;
}
