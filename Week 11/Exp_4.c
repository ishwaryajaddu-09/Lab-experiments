#include <stdio.h>

int main()
{
    char str[100];
    char *p;

    int lower = 0, upper = 0;
    int digit = 0, other = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while(*p != '\0')
    {
        if(*p >= 'a' && *p <= 'z')
            lower++;

        else if(*p >= 'A' && *p <= 'Z')
            upper++;

        else if(*p >= '0' && *p <= '9')
            digit++;

        else if(*p != '\n')
            other++;

        p++;
    }

    printf("Lowercase letters = %d\n", lower);
    printf("Uppercase letters = %d\n", upper);
    printf("Digits = %d\n", digit);
    printf("Other characters = %d\n", other);

    return 0;
}
