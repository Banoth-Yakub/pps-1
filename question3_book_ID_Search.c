#include <stdio.h>

int main()
{
    int book[40], due[40], borrower[40];
    int n, today, key;
    int i, j, temp;
    int found = 0;

    printf("Enter number of loans: ");
    scanf("%d", &n);

    if (n < 0 || n > 40)
    {
        printf("Invalid number of loans");
        return 0;
    }

    printf("Enter today's date as an integer: ");
    scanf("%d", &today);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter book ID, due date and borrower number: ");
        scanf("%d%d%d", &book[i], &due[i], &borrower[i]);
    }

    printf("\nEnter book ID to search: ");
    scanf("%d", &key);

    printf("\nSearch Results:\n");

    for (i = 0; i < n; i++)
    {
        if (book[i] == key)
        {
            printf("Book ID: %d  Due Date: %d  Borrower: %d\n",
                   book[i], due[i], borrower[i]);
            found = 1;
        }
    }

    if (!found)
        printf("Book not found\n");

    /* Sort overdue loans by overdue days */
    for (i = 0; i < n - 1; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            int days1 = today - due[i];
            int days2 = today - due[j];

            if ((days2 > 0 && days2 > days1) ||
                (days2 > 0 && days1 == days2 &&
                 borrower[j] < borrower[i]))
            {
                temp = book[i];
                book[i] = book[j];
                book[j] = temp;

                temp = due[i];
                due[i] = due[j];
                due[j] = temp;

                temp = borrower[i];
                borrower[i] = borrower[j];
                borrower[j] = temp;
            }
        }
    }

    printf("\nOverdue Loans:\n");

    found = 0;

    for (i = 0; i < n; i++)
    {
        if (due[i] < today)
        {
            printf("Book ID: %d  Due Date: %d  Borrower: %d\n",
                   book[i], due[i], borrower[i]);
            found = 1;
        }
    }

    if (!found)
        printf("No overdue loans");

    return 0;
}