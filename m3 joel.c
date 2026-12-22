#include "library.h"

// Issue a book
void issueBook(void) {

    int book_id, student_id;
    int bi, si, i;

    Transaction *t;

    if (transaction_count >= MAX_TRANSACTIONS) {
        printf("Transaction storage is full.\n");
        return;
    }

    printf("Enter Transaction ID: ");
    scanf("%d", &transactions[transaction_count].id);

    // Check whether transaction ID already exists
    for (i = 0; i < transaction_count; i++) {

        if (transactions[i].id ==
            transactions[transaction_count].id) {

            printf("Transaction ID already exists.\n");
            return;
        }
    }

    printf("Enter Book ID: ");
    scanf("%d", &book_id);

    printf("Enter Student ID: ");
    scanf("%d", &student_id);

    bi = findBookIndex(book_id);
    si = findStudentIndex(student_id);

    if (bi == -1 || si == -1) {
        printf("Book or Student not found.\n");
        return;
    }

    if (books[bi].available_copies <= 0) {
        printf("Book is not available.\n");
        return;
    }

    t = &transactions[transaction_count];

    t->book_id = book_id;
    t->student_id = student_id;

    printf("Enter Issue Date (DD MM YYYY): ");
    scanf("%d%d%d",
          &t->issue_day,
          &t->issue_month,
          &t->issue_year);

    printf("Enter Due Date (DD MM YYYY): ");
    scanf("%d%d%d",
          &t->due_day,
          &t->due_month,
          &t->due_year);

    t->returned = 0;
    t->late_days = 0;
    t->fine = 0;

    books[bi].available_copies--;

    transaction_count++;

    printf("Book issued successfully!\n");
    printf("Transaction ID: %d\n", t->id);
}

// Display issued books
void displayIssuedBooks(void) {

    int i, found = 0;

    printf("\n===== ISSUED BOOK RECORDS =====\n");

    for (i = 0; i < transaction_count; i++) {

        if (transactions[i].returned == 0) {

            printf("\nTransaction ID: %d\n",
                   transactions[i].id);

            printf("Book ID: %d\n",
                   transactions[i].book_id);

            printf("Student ID: %d\n",
                   transactions[i].student_id);

            printf("Due Date: %02d-%02d-%04d\n",
                   transactions[i].due_day,
                   transactions[i].due_month,
                   transactions[i].due_year);

            found = 1;
        }
    }

    if (found == 0)
        printf("No active issue records.\n");
}