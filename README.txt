LIBRARY MANAGEMENT SYSTEM IN C

FILES:
main.c          - Main menu and switch statement
library.h       - Structure definitions and function declarations
data.c          - Global data, searching by ID, file save/load
utils.c         - Input and date helper functions
add_book.c      - Add a new book
update_book.c   - Update book details
remove_book.c   - Remove a book
search_book.c   - Search by ID, title or author
view_books.c    - Display all books
issue_book.c    - Issue a book and set due date
return_book.c   - Return a book and calculate fine
list_issued.c   - Display issue/return records
Makefile        - Compiles all C files together

COMPILE:
    make

RUN:
    ./library

CLEAN OBJECT FILES AND EXECUTABLE:
    make clean

RUN USING MAKE:
    make run

The program creates books.dat and issues.dat in the current directory.
Fine rule: Rs. 5 for each late day.
Loan period: 7 days.
