#include <stdio.h>

int lcm(int a, int b, int m)
{
    if(m % a == 0 && m % b == 0)
        return m;

    return lcm(a, b, m + 1);
}

int main()
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    if(a <= 0 || b <= 0)
    {
        printf("Enter positive numbers");
        return 0;
    }

    int m = (a > b) ? a : b;

    result = lcm(a, b, m);

    printf("LCM = %d", result);

    return 0;
}
