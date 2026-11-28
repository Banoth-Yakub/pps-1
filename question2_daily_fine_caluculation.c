#include <stdio.h>

int main()
{
    int n, i;
    int days, holiday;
    float fine;

    printf("Enter number of loans: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of loans");
        return 0;
    }

    for (i = 1; i <= n; i++)
    {
        printf("\nLoan %d\n", i);

        printf("Enter overdue days: ");
        scanf("%d", &days);

        printf("Is it an exempt holiday? (1-Yes, 0-No): ");
        scanf("%d", &holiday);

        if (days < 0 || (holiday != 0 && holiday != 1))
        {
            printf("Invalid input\n");
            continue;
        }

        if (holiday == 1)
        {
            fine = 0;
        }
        else
        {
            if (days <= 3)
                fine = days * 2;
            else
                fine = (3 * 2) + ((days - 3) * 5);
        }

        if (fine > 100)
            fine = 100;

        printf("Total fine = Rs. %.2f\n", fine);
    }

    return 0;
}