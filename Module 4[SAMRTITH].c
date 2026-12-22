#include <stdio.h>

void returnBook() {
    int bookID, days;
    float fine;

    printf("Enter Book ID: ");
    scanf("%d", &bookID);

    printf("Enter Late Days: ");
    scanf("%d", &days);

    fine = days * 2;

    printf("\nBook Returned Successfully!\n");
    printf("Book ID: %d\n", bookID);
    printf("Fine Amount: Rs. %.2f\n", fine);
}