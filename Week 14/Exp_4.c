#include <stdio.h>

union data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union data d;

    d.i=10;
    printf("Integer = %d\n",d.i);

    d.ch='A';
    printf("Character = %c\n",d.ch);

    d.f=10.5;
    printf("Float = %.2f\n",d.f);

    return 0;
}
