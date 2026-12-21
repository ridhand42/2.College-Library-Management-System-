#include <stdio.h>

#define MAX 50

// Structure for Books
struct Book {
    int id, quantity;
    char name[30];
};

// Structure for Students
struct Student {
    int id;
    char name[30];
};

// Structure for Book Issues
struct Issue {
    int bookID, studentID;
};

struct Book b[MAX];
struct Student s[MAX];
struct Issue is[MAX];

int bc = 0, sc = 0, ic = 0;

// MODULE 1: BOOK MANAGEMENT

void addBook() {
    printf("Enter Book ID: ");
    scanf("%d", &b[bc].id);

    printf("Enter Book Name: ");
    scanf("%29s", b[bc].name);

    printf("Enter Quantity: ");
    scanf("%d", &b[bc].quantity);

    bc++;
    printf("Book Added Successfully!\n");
}

void displayBooks() {
    int i;
    for(i = 0; i < bc; i++) {
        printf("\nID: %d Name: %s Quantity: %d\n",
        b[i].id, b[i].name, b[i].quantity);
    }
}

// MODULE 2: STUDENT MANAGEMENT

void addStudent() {
    printf("Enter Student ID: ");
    scanf("%d", &s[sc].id);

    printf("Enter Student Name: ");
    scanf("%29s", s[sc].name);

    sc++;
    printf("Student Registered Successfully!\n");
}

void displayStudents() {
    int i;
    for(i = 0; i < sc; i++) {
        printf("\nID: %d Name: %s\n",
        s[i].id, s[i].name);
    }
}

// MODULE 3: BOOK ISSUE MANAGEMENT

void issueBook() {
    int id, i, j, found = 0;

    printf("Enter Student ID: ");
    scanf("%d", &id);

    for(i = 0; i < sc; i++)
        if(s[i].id == id)
            found = 1;

    if(found == 0) {
        printf("Student Not Found!\n");
        return;
    }

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for(j = 0; j < bc; j++) {
        if(b[j].id == id && b[j].quantity > 0) {
            is[ic].bookID = id;
            is[ic].studentID = s[i].id;
            ic++;
            b[j].quantity--;
            printf("Book Issued Successfully!\n");
            return;
        }
    }

    printf("Book Not Available!\n");
}

void displayIssues() {
    int i;
    for(i = 0; i < ic; i++) {
        printf("\nBook ID: %d Student ID: %d\n",
        is[i].bookID, is[i].studentID);
    }
}

// MODULE 4: BOOK RETURN AND FINE

void returnBook() {
    int id, days, i, j;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for(i = 0; i < ic; i++) {
        if(is[i].bookID == id) {
            printf("Enter Late Days: ");
            scanf("%d", &days);

            printf("Fine: Rs. %d\n", days * 2);

            for(j = 0; j < bc; j++)
                if(b[j].id == id)
                    b[j].quantity++;

            is[i] = is[ic - 1];
            ic--;

            printf("Book Returned Successfully!\n");
            return;
        }
    }

    printf("Issue Record Not Found!\n");
}

// MODULE 5: FILE MANAGEMENT AND REPORT

void saveReport() {
    FILE *fp = fopen("library.txt", "w");

    if(fp == NULL) {
        printf("File Error!\n");
        return;
    }

    fprintf(fp, "Library Management Report\n");
    fprintf(fp, "Total Books: %d\n", bc);
    fprintf(fp, "Total Students: %d\n", sc);
    fprintf(fp, "Books Issued: %d\n", ic);

    fclose(fp);
    printf("Report Saved Successfully!\n");
}

// MAIN PROGRAM

int main() {
    int choice;

    do {
        printf("\n===== COLLEGE LIBRARY =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Add Student\n");
        printf("4. Display Students\n");
        printf("5. Issue Book\n");
        printf("6. Display Issues\n");
        printf("7. Return Book\n");
        printf("8. Save Report\n");
        printf("0. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: addStudent(); break;
            case 4: displayStudents(); break;
            case 5: issueBook(); break;
            case 6: displayIssues(); break;
            case 7: returnBook(); break;
            case 8: saveReport(); break;
            case 0: printf("Thank You!\n"); break;
            default: printf("Invalid Choice!\n");
        }

    } while(choice != 0);

    return 0;
}