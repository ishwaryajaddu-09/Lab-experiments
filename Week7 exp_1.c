#include <stdio.h>

int fact(int n)
{
    int f = 1, i;
    for(i = 1; i <= n; i++)
        f = f * i;
    return f;
}

int main()
{
    int n, r, ncr;

    printf("Enter n and r: ");
    scanf("%d%d", &n, &r);

    if(n < 0 || r < 0 || r > n)
    {
        printf("Invalid input");
    }
    else
    {
        ncr = fact(n) / (fact(r) * fact(n-r));
        printf("NCR = %d", ncr);
    }

    return 0;
}
