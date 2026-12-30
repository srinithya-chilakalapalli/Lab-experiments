#include<stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int n,count=0;

    fp=fopen("sample.txt","r");

    printf("Enter number of characters: ");
    scanf("%d",&n);

    fseek(fp,0,SEEK_END);

    count=ftell(fp);

    if(n>count)
    n=count;

    fseek(fp,-n,SEEK_END);

    printf("Last %d characters:\n",n);

    while((ch=fgetc(fp))!=EOF)
    {
        printf("%c",ch);
    }

    fclose(fp);

    return 0;
}