#include <stdio.h>

int isPrime(int n)
{
    int i;

    if (n <= 1)
        return 0;

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int L, U, n, reserved[100];
    int i, j, found = 0;

    printf("Enter lower and upper limits: ");
    scanf("%d%d", &L, &U);

    if (L < 1 || L > U || U > 100)
    {
        printf("Invalid range");
        return 0;
    }

    printf("Enter number of reserved slots: ");
    scanf("%d", &n);

    if (n < 0 || n > 100)
    {
        printf("Invalid number of reserved slots");
        return 0;
    }

    printf("Enter reserved slot numbers: ");
    for (i = 0; i < n; i++)
        scanf("%d", &reserved[i]);

    for (i = L; i <= U; i++)
    {
        if (isPrime(i))
        {
            int available = 1;

            for (j = 0; j < n; j++)
            {
                if (i == reserved[j])
                {
                    available = 0;
                    break;
                }
            }

            if (available)
            {
                printf("Admissible shelf slot = %d", i);
                found = 1;
                break;
            }
        }
    }

    if (!found)
        printf("No admissible prime slot found");

    return 0;
}