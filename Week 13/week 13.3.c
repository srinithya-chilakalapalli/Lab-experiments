#include<stdio.h>
#include<stdlib.h>

int main(int argc,char *argv[])
{
    int i,total=0;

    if(argc<3)
    {
        printf("Enter name and marks");
        return 0;
    }

    printf("Student name = %s\n",argv[1]);

    printf("Marks: ");

    for(i=2;i<argc;i++)
    {
        printf("%s ",argv[i]);
        total=total+atoi(argv[i]);
    }

    printf("\nTotal = %d",total);

    return 0;
}