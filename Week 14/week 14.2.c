#include<stdio.h>

struct student
{
    int roll;
    char name[50];
    int marks;
};

int main()
{
    struct student s1,s2;

    printf("Enter roll number: ");
    scanf("%d",&s1.roll);

    printf("Enter name: ");
    scanf("%s",s1.name);

    printf("Enter marks: ");
    scanf("%d",&s1.marks);

    s2=s1;

    printf("\nCopied details:\n");
    printf("Roll number = %d\n",s2.roll);
    printf("Name = %s\n",s2.name);
    printf("Marks = %d",s2.marks);

    return 0;
}