#include <stdio.h>

// Structure definition for Book
struct Book {
    int book_id;
    char title[100];
    char author[100];
    float price;
};

// Function to display book details (structure passed as argument)
void displayBook(struct Book b) {
    printf("\n----- Book Details -----\n");
    printf("Book ID     : %d\n", b.book_id);
    printf("Title       : %s\n", b.title);
    printf("Author Name : %s\n", b.author);
    printf("Price       : Rs. %.2f\n", b.price);
    printf("------------------------\n");
}

int main() {
    struct Book b1;

    printf("Enter Book ID: ");
    scanf("%d", &b1.book_id);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", b1.title);   // Reads string with spaces

    printf("Enter Author Name: ");
    scanf(" %[^\n]", b1.author);  // Reads string with spaces

    printf("Enter Price: ");
    scanf("%f", &b1.price);

    // Pass the structure to the function
    displayBook(b1);

    return 0;
}
