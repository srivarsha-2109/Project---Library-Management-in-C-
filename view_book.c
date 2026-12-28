#include "library.h"

void viewBooks(void)
{
    int i;

    if (bookCount == 0) {
        printf("No books available.\n");
        return;
    }

    printf("\n%-10s %-25s %-25s %-10s\n",
           "Book ID", "Title", "Author", "Quantity");

    for (i = 0; i < bookCount; i++) {
        printf("%-10d %-25s %-25s %-10d\n",
               books[i].id, books[i].title,
               books[i].author, books[i].quantity);
    }
}
