#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int n,count=0;

    fp=fopen("data.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 1;
    }

    printf("Enter n:");
    scanf("%d",&n);

    while((ch=fgetc(fp))!=EOF)
        count++;

    if(n>count)
        n=count;

    fseek(fp,-n,SEEK_END);

    printf("Last %d characters:\n",n);

    while((ch=fgetc(fp))!=EOF)
        putchar(ch);

    fclose(fp);

    return 0;
}
