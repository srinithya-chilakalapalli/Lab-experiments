#include<stdio.h>

int main()
{
    FILE *fp;
    int a[5],i;

    printf("Enter 5 numbers: ");

    for(i=0;i<5;i++)
    {
        scanf("%d",&a[i]);
    }

    fp=fopen("data.dat","wb");

    fwrite(a,sizeof(int),5,fp);

    fclose(fp);

    fp=fopen("data.dat","rb");

    fread(a,sizeof(int),5,fp);

    printf("File contents:\n");

    for(i=0;i<5;i++)
    {
        printf("%d ",a[i]);
    }

    fclose(fp);

    return 0;
}