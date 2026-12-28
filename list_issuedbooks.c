#include "library.h"

void listIssuedBooks(void)
{
    int i, index;

    if (issueCount == 0) {
        printf("No issue records found.\n");
        return;
    }

    for (i = 0; i < issueCount; i++) {
        index = findBook(issues[i].bookID);

        printf("\n-----------------------------\n");
        printf("Issue ID: %d\n", issues[i].issueID);
        printf("Book ID: %d\n", issues[i].bookID);

        if (index != -1)
            printf("Book Title: %s\n", books[index].title);
        else
            printf("Book Title: Book record deleted\n");

        printf("User ID: %d\n", issues[i].userID);
        printf("User Name: %s\n", issues[i].userName);
        printf("Issue Date: ");
        showDate(issues[i].issueDate);
        printf("\nDue Date: ");
        showDate(issues[i].dueDate);
        printf("\nReturn Date: ");
        showDate(issues[i].returnDate);
        printf("\nFine Amount: Rs. %d\n", issues[i].fine);

        if (issues[i].returnDate == 0)
            printf("Status: Not Returned\n");
        else
            printf("Status: Returned\n");
    }
}
