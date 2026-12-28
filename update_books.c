#include "library.h"

void updateBook(void)
{
    int choice, id, i, found = -1;
    char name[50];

    printf("\n1. By Book ID\n2. By Book Name\n3. Back\n");
    choice = readInt("Enter choice: ");

    if (choice == 1) {
        id = readInt("Enter Book ID: ");
        found = findBook(id);
    } else if (choice == 2) {
        readString("Enter Book Name: ", name, 50);
        for (i = 0; i < bookCount; i++) {
            if (strcmp(books[i].title, name) == 0) {
                found = i;
                break;
            }
        }
    } else {
        return;
    }

    if (found == -1) {
        printf("Book not found!\n");
        return;
    }

    readString("Enter New Title: ", books[found].title, 50);
    readString("Enter New Author: ", books[found].author, 50);
    books[found].quantity = readInt("Enter New Quantity: ");

    if (books[found].quantity < 0) {
        printf("Invalid quantity!\n");
        return;
    }

    printf("Book updated successfully!\n");
    saveData();
}
