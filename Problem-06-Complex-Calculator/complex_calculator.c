#include <stdio.h>
#include <stdlib.h>

struct Complex
{
    float real;
    float imag;
};

int main()
{
    struct Complex *n1, *n2;
    struct Complex add, sub, mul, div;
    float denominator;

    n1 = (struct Complex *)malloc(sizeof(struct Complex));
    n2 = (struct Complex *)malloc(sizeof(struct Complex));

    if(n1 == NULL || n2 == NULL)
    {
        printf("Memory allocation failed");
        free(n1);
        free(n2);
        return 1;
    }

    printf("Enter real and imaginary parts of first number: ");
    scanf("%f %f", &n1->real, &n1->imag);

    printf("Enter real and imaginary parts of second number: ");
    scanf("%f %f", &n2->real, &n2->imag);

    add.real = n1->real + n2->real;
    add.imag = n1->imag + n2->imag;

    sub.real = n1->real - n2->real;
    sub.imag = n1->imag - n2->imag;

    mul.real = n1->real * n2->real - n1->imag * n2->imag;
    mul.imag = n1->real * n2->imag + n1->imag * n2->real;

    denominator = n2->real * n2->real + n2->imag * n2->imag;

    printf("\nAddition = %.2f + %.2fi", add.real, add.imag);
    printf("\nSubtraction = %.2f + %.2fi", sub.real, sub.imag);
    printf("\nMultiplication = %.2f + %.2fi", mul.real, mul.imag);

    if(denominator != 0)
    {
        div.real = (n1->real * n2->real + n1->imag * n2->imag) / denominator;
        div.imag = (n1->imag * n2->real - n1->real * n2->imag) / denominator;

        printf("\nDivision = %.2f + %.2fi", div.real, div.imag);
    }
    else
    {
        printf("\nDivision is not possible");
    }

    free(n1);
    free(n2);

    return 0;
}
