#include <stdio.h>

struct student
{
    char name[20];
    int m1,m2,m3,m4,m5;
    int total;
    float avg;
};

int main()
{
    struct student s;
    
    printf("Enter student name:");
    scanf("%s",s.name);

    printf("Enter 5 subject marks:");
    scanf("%d%d%d%d%d",&s.m1,&s.m2,&s.m3,&s.m4,&s.m5);

    s.total=s.m1+s.m2+s.m3+s.m4+s.m5;
    s.avg=s.total/5.0;

    printf("Student Name = %s\n",s.name);
    printf("Total = %d\n",s.total);
    printf("Average = %.2f",s.avg);

    return 0;
}
