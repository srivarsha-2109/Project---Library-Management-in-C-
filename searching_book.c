#include "library.h"

void searchBook(void)
{
    int choice, id, i, found = -1;
    char name[50];

    printf("\n1. By Book ID\n2. By Book Name\n3. By Author Name\n4. Back\n");
    choice = readInt("Enter choice: ");

    if (choice == 1) {
        id = readInt("Enter Book ID: ");
        found = findBook(id);
    } else if (choice == 2 || choice == 3) {
        if (choice == 2)
            readString("Enter Book Name: ", name, 50);
        else
            readString("Enter Author Name: ", name, 50);

        for (i = 0; i < bookCount; i++) {
            if ((choice == 2 && strcmp(books[i].title, name) == 0) ||
                (choice == 3 && strcmp(books[i].author, name) == 0)) {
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

    printf("\nBook ID: %d\n", books[found].id);
    printf("Title: %s\n", books[found].title);
    printf("Author: %s\n", books[found].author);
    printf("Quantity: %d\n", books[found].quantity);
}
