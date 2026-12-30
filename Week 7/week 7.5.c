#include<stdio.h>

int max(int a,int b,int c)
{
    if(a>b && a>c)
    return a;

    else if(b>c)
    return b;

    else
    return c;
}

int min(int a,int b,int c)
{
    if(a<b && a<c)
    return a;

    else if(b<c)
    return b;

    else
    return c;
}

int main()
{
    int a,b,c,x,y;

    printf("Enter three numbers: ");
    scanf("%d%d%d",&a,&b,&c);

    x=max(a,b,c);
    y=min(a,b,c);

    printf("Maximum = %d\n",x);
    printf("Minimum = %d",y);

    return 0;
}