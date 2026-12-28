#include "library.h"

int main(void)
{
    int choice;

    loadData();

    while (1) {
        printf("\n====================================\n");
        printf("       LIBRARY MANAGEMENT SYSTEM\n");
        printf("====================================\n");
        printf("1. Add New Book\n");
        printf("2. Update Book Details\n");
        printf("3. Remove Book\n");
        printf("4. Search Book\n");
        printf("5. View All Books\n");
        printf("6. Issue Book\n");
        printf("7. Return Book\n");
        printf("8. List Issued Books\n");
        printf("9. Save\n");
        printf("10. Exit\n");

        choice = readInt("Enter your choice: ");

        switch (choice) {
            case 1: addBook(); break;
            case 2: updateBook(); break;
            case 3: removeBook(); break;
            case 4: searchBook(); break;
            case 5: viewBooks(); break;
            case 6: issueBook(); break;
            case 7: returnBook(); break;
            case 8: listIssuedBooks(); break;
            case 9: saveData(); break;
            case 10:
                saveData();
                printf("Thank you! Library Management System Closed.\n");
                return 0;
            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
