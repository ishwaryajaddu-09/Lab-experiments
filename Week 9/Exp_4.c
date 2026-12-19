#include <stdio.h>
#include <string.h>

int main()
{
    char bin[100];
    int i, n, carry = 1;

    printf("Enter a binary number: ");
    scanf("%99s", bin);

    n = strlen(bin);

    for(i = 0; i < n; i++)
    {
        if(bin[i] != '0' && bin[i] != '1')
        {
            printf("Invalid binary number");
            return 0;
        }
    }

    for(i = 0; i < n; i++)
    {
        if(bin[i] == '0')
            bin[i] = '1';
        else
            bin[i] = '0';
    }

    for(i = n - 1; i >= 0; i--)
    {
        if(bin[i] == '1' && carry == 1)
        {
            bin[i] = '0';
        }
        else if(bin[i] == '0' && carry == 1)
        {
            bin[i] = '1';
            carry = 0;
        }
    }

    printf("2's Complement = %s", bin);

    return 0;
}
