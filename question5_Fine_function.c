#include <stdio.h>

#define SUCCESS 0
#define INVALID_DAYS 1
#define NULL_POINTER 2

int calculateFine(int days, float *amount,
                  int *dueState, int *errorCode)
{
    if (amount == NULL || dueState == NULL || errorCode == NULL)
    {
        if (errorCode != NULL)
            *errorCode = NULL_POINTER;

        return 0;
    }

    *amount = 0;

    if (days < 0)
    {
        *dueState = 0;
        *errorCode = INVALID_DAYS;
        return 0;
    }

    if (days == 0)
    {
        *dueState = 0;
        *amount = 0;
    }
    else
    {
        *dueState = 1;

        if (days <= 3)
            *amount = days * 2;
        else
            *amount = 6 + (days - 3) * 5;
    }

    if (*amount > 100)
        *amount = 100;

    *errorCode = SUCCESS;

    return 1;
}

int main()
{
    int days, dueState, errorCode;
    float amount;

    printf("Enter overdue days: ");
    scanf("%d", &days);

    if (calculateFine(days, &amount,
                      &dueState, &errorCode))
    {
        printf("Fine Amount = Rs. %.2f\n", amount);

        if (dueState == 1)
            printf("Due State = Overdue\n");
        else
            printf("Due State = Not Overdue\n");

        printf("Error Code = %d\n", errorCode);
    }
    else
    {
        printf("Error occurred. Error Code = %d\n",
               errorCode);
    }

    return 0;
}