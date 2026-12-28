#include "library.h"

void returnBook(void)
{
    int id, userID, i, index, lateDays;
    time_t returnDate;

    id = readInt("Enter Book ID: ");
    userID = readInt("Enter User ID: ");

    for (i = 0; i < issueCount; i++) {
        if (issues[i].bookID == id &&
            issues[i].userID == userID &&
            issues[i].returnDate == 0)
            break;
    }

    if (i == issueCount) {
        printf("Issued record not found!\n");
        return;
    }

    returnDate = todayDate();
    issues[i].returnDate = returnDate;

    lateDays = (int)((returnDate - issues[i].dueDate) / (24 * 60 * 60));
    if (lateDays < 0)
        lateDays = 0;

    issues[i].fine = lateDays * 5;

    index = findBook(id);
    if (index != -1)
        books[index].quantity++;

    printf("\nBook returned successfully!\nReturn Date: ");
    showDate(returnDate);
    printf("\nLate Days: %d\nFine Amount: Rs. %d\n",
           lateDays, issues[i].fine);

    saveData();
}
