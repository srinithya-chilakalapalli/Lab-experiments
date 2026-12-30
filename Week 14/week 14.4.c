#include<stdio.h>

union data
{
    int a;
    char b;
    float c;
};

int main()
{
    union data d;

    printf("Enter integer: ");
    scanf("%d",&d.a);
    printf("Integer = %d\n",d.a);

    printf("Enter character: ");
    scanf(" %c",&d.b);
    printf("Character = %c\n",d.b);

    printf("Enter float: ");
    scanf("%f",&d.c);
    printf("Float = %.2f\n",d.c);

    return 0;
}