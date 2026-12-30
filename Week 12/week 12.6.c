#include<stdio.h>
#include<string.h>

int main()
{
    char str[100],s[100],temp;
    int i,j,len=0;

    printf("Enter a string: ");
    scanf("%s",str);

    strcpy(s,str);

    strrev(str);

    printf("Reverse using built-in = %s\n",str);

    for(i=0;s[i]!='\0';i++)
    {
        len++;
    }

    for(i=0,j=len-1;i<j;i++,j--)
    {
        temp=s[i];
        s[i]=s[j];
        s[j]=temp;
    }

    printf("Reverse without built-in = %s",s);

    return 0;
}