#include <stdio.h>

struct book
{
    int id;
    char title[30];
    char author[30];
    float price;
};

int main()
{
    struct book b;

    printf("Enter Book ID:");
    scanf("%d",&b.id);

    printf("Enter Book Title:");
    scanf("%s",b.title);

    printf("Enter Author Name:");
    scanf("%s",b.author);

    printf("Enter Price:");
    scanf("%f",&b.price);

    printf("\nBook Details:\n");
    printf("Book ID = %d\n",b.id);
    printf("Title = %s\n",b.title);
    printf("Author = %s\n",b.author);
    printf("Price = %.2f",b.price);

    return 0;
}
