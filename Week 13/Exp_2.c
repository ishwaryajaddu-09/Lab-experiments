#include <stdio.h>
#include <stdlib.h>

struct student
{
    char name[20];
    int marks;
};

int main()
{
    struct student *s;
    int n,i;

    printf("Enter number of students:");
    scanf("%d",&n);

    s=(struct student*)calloc(n,sizeof(struct student));

    for(i=0;i<n;i++)
    {
        printf("Enter name and marks:");
        scanf("%s%d",s[i].name,&s[i].marks);
    }

    printf("\nFailed Students:\n");

    for(i=0;i<n;i++)
    {
        if(s[i].marks<35)
            printf("%s %d\n",s[i].name,s[i].marks);
    }

    free(s);
    return 0;
}
