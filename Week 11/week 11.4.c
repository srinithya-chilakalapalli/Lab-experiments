#include<stdio.h>

int main()
{
    char str[100];
    int i,lower=0,upper=0,digit=0,other=0;

    printf("Enter a string: ");
    scanf(" %[^\n]",str);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a' && str[i]<='z')
        lower++;

        else if(str[i]>='A' && str[i]<='Z')
        upper++;

        else if(str[i]>='0' && str[i]<='9')
        digit++;

        else
        other++;
    }

    printf("Lowercase = %d\n",lower);
    printf("Uppercase = %d\n",upper);
    printf("Digits = %d\n",digit);
    printf("Other characters = %d",other);

    return 0;
}