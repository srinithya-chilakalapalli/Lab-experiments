#include<stdio.h>
int main()
{
int n,temp,r,rev=0;
printf("enter a number:");
scanf("%d",&n);
temp=n;
while(n>0)
  {
  r=n%10;
  rev=rev*10+r;
  n=n/10;
  }
if(temp==rev)  
printf("%d is a palindrome",temp);
else
printf("%d is not palindrome",temp);
return 0;
}