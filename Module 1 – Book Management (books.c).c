#include <stdio.h>

struct Book {
    int id;
    char name[30];
    int quantity;
};

struct Book b[50];
int count = 0;

void addBook() {
    printf("Enter Book ID: ");
    scanf("%d", &b[count].id);

    printf("Enter Book Name: ");
    scanf("%29s", b[count].name);

    printf("Enter Quantity: ");
    scanf("%d", &b[count].quantity);

    count++;
    printf("Book Added Successfully!\n");
}

void displayBooks() {
    int i;

    for(i = 0; i < count; i++) {
        printf("\nID: %d", b[i].id);
        printf("\nName: %s", b[i].name);
        printf("\nQuantity: %d\n", b[i].quantity);
    }
}

void searchBook() {
    int id, i;

    printf("Enter Book ID: ");
    scanf("%d", &id);

    for(i = 0; i < count; i++) {
        if(b[i].id == id) {
            printf("Book Found: %s\n", b[i].name);
            return;
        }
    }

    printf("Book Not Found!\n");
}