#include<stdio.h>
#include<string.h>
struct BOOK{
    char title[50];
    char author[50];
    int pages;
    float price;
};
int main() {
    struct BOOK book1;


    strcpy(book1.title, "The C Programming Language");
    printf("Book Title: %s\n", book1.title);

    strcpy(book1.author, "Brian W. Kernighan and Dennis M. Ritchie");
    printf("Author: %s\n", book1.author);
 
    // Assign and print pages
    book1.pages = 272;
    printf("Number of Pages: %d\n", book1.pages);

    book1.price = 29.99;
    printf("Price: $%.2f\n", book1.price);

    struct BOOK book2;

    strcpy(book2.title, "Clean Code");
    printf("Book Title: %s\n", book2.title);

    
    strcpy(book2.author, "Robert C. Martin");
    printf("Author: %s\n", book2.author);

    
    book2.pages = 464;
    printf("Number of Pages: %d\n", book2.pages);

    
    book2.price = 34.95;
    printf("Price: $%.2f\n", book2.price);

    return 0;
}
