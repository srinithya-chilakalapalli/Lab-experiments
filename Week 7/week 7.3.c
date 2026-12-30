#include<stdio.h>

#define PI 3.14
#define AREA(r) PI*r*r
#define PERI(l,b) 2*(l+b)

int main()
{
    float r,l,b,a,p;

    printf("Enter radius: ");
    scanf("%f",&r);

    printf("Enter length and breadth: ");
    scanf("%f%f",&l,&b);

    a=AREA(r);
    p=PERI(l,b);

    printf("Area of circle = %.2f\n",a);
    printf("Perimeter of rectangle = %.2f",p);

    return 0;
}