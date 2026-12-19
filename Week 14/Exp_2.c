#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main()
{
    struct student s1,s2;

    printf("Enter roll number:");
    scanf("%d",&s1.roll);

    printf("Enter name:");
    scanf("%s",s1.name);

    printf("Enter marks:");
    scanf("%f",&s1.marks);

    s2=s1;

    printf("\nCopied Details:\n");
    printf("Roll No = %d\n",s2.roll);
    printf("Name = %s\n",s2.name);
    printf("Marks = %.2f",s2.marks);

    return 0;
}
