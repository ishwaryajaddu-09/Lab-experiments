#include <stdio.h>

int main()
{
    FILE *fp;
    int n=100,m;

    fp=fopen("data.dat","wb");

    fwrite(&n,sizeof(n),1,fp);
    fclose(fp);

    fp=fopen("data.dat","rb");

    fread(&m,sizeof(m),1,fp);

    printf("Number = %d",m);

    fclose(fp);

    return 0;
}
