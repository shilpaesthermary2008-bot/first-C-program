#include <stdio.h>

struct Transaction
{
    char type[2];
    double amount;
};

int main()
{
    struct Transaction t[100];
    double balance, deposit = 0, withdrawal = 0;
    int n, i;

    printf("Enter opening balance: ");
    scanf("%lf", &balance);

    printf("Enter number of transactions: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter transaction type and amount: ");
        scanf("%1s %lf", t[i].type, &t[i].amount);
    }

    printf("\nTransaction Register\n");

    for(i = 0; i < n; i++)
    {
        if(t[i].type[0] == 'D')
        {
            balance += t[i].amount;
            deposit += t[i].amount;
            printf("%.2f\n", balance);
        }
        else if(t[i].type[0] == 'W')
        {
            if(t[i].amount <= balance)
            {
                balance -= t[i].amount;
                withdrawal += t[i].amount;
                printf("%.2f\n", balance);
            }
            else
            {
                printf("Declined\n");
            }
        }
    }

    printf("\nClosing Balance = %.2f", balance);
    printf("\nTotal Deposits = %.2f", deposit);
    printf("\nTotal Withdrawals = %.2f", withdrawal);

    return 0;
}
