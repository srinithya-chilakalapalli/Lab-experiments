#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *a,i,n;
    int *temp;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    a=(int*)malloc(n*sizeof(int));

    printf("Enter elements: ");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    temp=(int*)realloc(a,(n+2)*sizeof(int));

    if(temp==NULL)
    {
        printf("Memory not allocated");
        free(a);
        return 0;
    }

    a=temp;

    printf("Enter two more elements: ");
    for(i=n;i<n+2;i++)
    {
        scanf("%d",&a[i]);
    }

    printf("Array elements: ");
    for(i=0;i<n+2;i++)
    {
        printf("%d ",a[i]);
    }

    free(a);

    return 0;
}