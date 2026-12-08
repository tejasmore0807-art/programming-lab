#include <stdio.h>

struct Book
{
    int id;
    char title[100];
    char author[100];
    float price;
};

int main(void)
{
    struct Book book;
    struct Book *ptr = &book;

    printf("Enter book ID: ");
    scanf("%d", &ptr->id);

    printf("Enter book title: ");
    scanf(" %99[^\n]", ptr->title);

    printf("Enter author name: ");
    scanf(" %99[^\n]", ptr->author);

    printf("Enter book price: ");
    scanf("%f", &ptr->price);

    printf("\n--- Book Details ---\n");
    printf("ID: %d\n", ptr->id);
    printf("Title: %s\n", ptr->title);
    printf("Author: %s\n", ptr->author);
    printf("Price: %.2f\n", ptr->price);

    return 0;
}