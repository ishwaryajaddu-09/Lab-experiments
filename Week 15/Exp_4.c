#include <stdio.h>

int main(int argc,char *argv[])
{
    FILE *f1,*f2,*f3;
    char ch;

    if(argc!=4)
    {
        printf("Enter three file names");
        return 1;
    }

    f1=fopen(argv[1],"r");
    f2=fopen(argv[2],"r");
    f3=fopen(argv[3],"w");

    if(f1==NULL || f2==NULL || f3==NULL)
    {
        printf("File opening error");
        return 1;
    }

    while((ch=fgetc(f1))!=EOF)
        fputc(ch,f3);

    while((ch=fgetc(f2))!=EOF)
        fputc(ch,f3);

    printf("Files merged successfully");

    fclose(f1);
    fclose(f2);
    fclose(f3);

    return 0;
}
