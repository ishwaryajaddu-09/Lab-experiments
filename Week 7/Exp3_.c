#include <stdio.h>
#define PI 3.14
#define AREA(r) (PI*r*r)
#define PERIMETER(l,b) (2*(l+b))

int main()
{
    float r, l, b;

    printf("Enter radius: ");
    scanf("%f", &r);

    printf("Enter length and breadth: ");
    scanf("%f%f", &l, &b);

    printf("Area of circle = %.2f\n", AREA(r));

    printf("Perimeter of rectangle = %.2f", PERIMETER(l,b));

    return 0;
}
