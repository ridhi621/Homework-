
#include <stdio.h>

struct Book
{
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct Book b[100];
    int n, i, maxIndex = 0;
    float sum = 0, average;

    printf("Enter number of books: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter details of book %d:\n", i + 1);

        printf("Title: ");
        scanf(" %[^\n]", b[i].title);

        printf("Author: ");
        scanf(" %[^\n]", b[i].author);

        printf("Price: ");
        scanf("%f", &b[i].price);

        sum += b[i].price;

        if (b[i].price > b[maxIndex].price)
        {
            maxIndex = i;
        }
    }

    printf("\n----- Book Details -----\n");

    for (i = 0; i < n; i++)
    {
        printf("\nTitle: %s", b[i].title);
        printf("\nAuthor: %s", b[i].author);
        printf("\nPrice: %.2f\n", b[i].price);
    }

    average = sum / n;

    printf("\n----- Costliest Book -----\n");
    printf("Title: %s\n", b[maxIndex].title);
    printf("Author: %s\n", b[maxIndex].author);
    printf("Price: %.1f\n", b[maxIndex].price);

    printf("\nAverage price = %.1f\n", average);

    return 0;
}
