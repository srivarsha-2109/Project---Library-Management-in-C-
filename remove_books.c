#include "library.h"

void removeBook(void)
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

    for (i = found; i < bookCount - 1; i++)
        books[i] = books[i + 1];

    bookCount--;
    printf("Book removed successfully!\n");
    saveData();
}
