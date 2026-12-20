#include <stdio.h>

struct Issue {
    int studentID;
    int bookID;
};

struct Issue issue[50];
int issueCount = 0;

void issueBook() {
    printf("Enter Student ID: ");
    scanf("%d", &issue[issueCount].studentID);

    printf("Enter Book ID: ");
    scanf("%d", &issue[issueCount].bookID);

    issueCount++;

    printf("Book Issued Successfully!\n");
}

void displayIssues() {
    int i;

    for(i = 0; i < issueCount; i++) {
        printf("\nStudent ID: %d",
               issue[i].studentID);

        printf("\nBook ID: %d\n",
               issue[i].bookID);
    }
}