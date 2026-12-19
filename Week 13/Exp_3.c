#include <stdio.h>
#include <stdlib.h>

int main(int argc,char *argv[])
{
    int m1,m2,m3,total;

    if(argc!=5)
    {
        printf("Enter name and three marks");
        return 0;
    }

    m1=atoi(argv[2]);
    m2=atoi(argv[3]);
    m3=atoi(argv[4]);

    total=m1+m2+m3;

    printf("Student Name = %s\n",argv[1]);
    printf("Mark 1 = %d\n",m1);
    printf("Mark 2 = %d\n",m2);
    printf("Mark 3 = %d\n",m3);
    printf("Total = %d",total);

    return 0;
}
