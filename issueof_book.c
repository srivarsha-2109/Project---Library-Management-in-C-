#include "library.h"

void issueBook(void)
{
    int id, userID, index;

    if (issueCount >= MAX_ISSUES) {
        printf("Issue record storage is full!\n");
        return;
    }

    id = readInt("Enter Book ID: ");
    index = findBook(id);

    if (index == -1) {
        printf("Book not found!\n");
        return;
    }
    if (books[index].quantity <= 0) {
        printf("Book is not available!\n");
        return;
    }

    userID = readInt("Enter User ID: ");

    issues[issueCount].issueID = nextIssueID++;
    issues[issueCount].bookID = id;
    issues[issueCount].userID = userID;
    readString("Enter User Name: ", issues[issueCount].userName, 50);

    issues[issueCount].issueDate = todayDate();
    issues[issueCount].dueDate =
        issues[issueCount].issueDate + (7 * 24 * 60 * 60);
    issues[issueCount].returnDate = 0;
    issues[issueCount].fine = 0;

    books[index].quantity--;
    issueCount++;

    printf("\nBook issued successfully!\nIssue Date: ");
    showDate(issues[issueCount - 1].issueDate);
    printf("\nDue Date: ");
    showDate(issues[issueCount - 1].dueDate);
    printf("\n");

    saveData();
}
