#include<stdio.h>

int lcm(int a,int b,int n)
{
    if(n%a==0 && n%b==0)
    return n;

    else
    return lcm(a,b,n+1);
}

int main()
{
    int a,b,result,n;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    if(a>b)
    n=a;
    else
    n=b;

    result=lcm(a,b,n);

    printf("LCM = %d",result);

    return 0;
}