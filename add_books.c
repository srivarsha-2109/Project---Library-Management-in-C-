#include "library.h"

void addBook(void)
{
    int id;

    if (bookCount >= MAX_BOOKS) {
        printf("Book storage is full!\n");
        return;
    }

    id = readInt("Enter Book ID: ");
    if (findBook(id) != -1) {
        printf("Book ID already exists!\n");
        return;
    }

    books[bookCount].id = id;
    readString("Enter Book Title: ", books[bookCount].title, 50);
    readString("Enter Author Name: ", books[bookCount].author, 50);
    books[bookCount].quantity = readInt("Enter Quantity: ");

    if (books[bookCount].quantity < 0) {
        printf("Quantity cannot be negative!\n");
        return;
    }

    bookCount++;
    printf("Book added successfully!\n");
    saveData();
}
