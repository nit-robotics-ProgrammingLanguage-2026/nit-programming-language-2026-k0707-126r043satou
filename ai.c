#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    int i;
    int count = 0;

    if (scanf("%d", &n) != 1)
    {
        return 1;
    }
    if (n > 10000)
    {
        printf("NG\n");
        return 0;
    }
    for (i = 2; i <= n; i++)
    {
        count += is_prime(i);
    }
    printf("%d\n", count);
    return 0;
}

int is_prime(int x)
{
    int d;

    if (x < 2)
    {
        return 0;
    }
    for (d = 2; d <= x / d; d++)
    {
        if (x % d == 0)
        {
            return 0;
        }
    }
    return 1;
}