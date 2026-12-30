#include<stdio.h>

struct Book
{
    int id;
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct Book b;

    printf("Enter book ID: ");
    scanf("%d",&b.id);

    printf("Enter book title: ");
    scanf("%s",b.title);

    printf("Enter author name: ");
    scanf("%s",b.author);

    printf("Enter price: ");
    scanf("%f",&b.price);

    printf("\nBook details:\n");

    printf("Book ID = %d\n",b.id);
    printf("Title = %s\n",b.title);
    printf("Author = %s\n",b.author);
    printf("Price = %.2f",b.price);

    return 0;
}