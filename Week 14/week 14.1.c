#include<stdio.h>

struct student
{
    char name[50];
    int m[5];
    int total;
    float avg;
};

int main()
{
    struct student s[50];
    int n,i,j;

    printf("Enter number of students: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter student name: ");
        scanf("%s",s[i].name);

        s[i].total=0;

        printf("Enter 5 subject marks: ");

        for(j=0;j<5;j++)
        {
            scanf("%d",&s[i].m[j]);
            s[i].total=s[i].total+s[i].m[j];
        }

        s[i].avg=s[i].total/5.0;
    }

    printf("\nStudent details:\n");

    for(i=0;i<n;i++)
    {
        printf("Name = %s\n",s[i].name);
        printf("Total = %d\n",s[i].total);
        printf("Average = %.2f\n",s[i].avg);
    }

    return 0;
}