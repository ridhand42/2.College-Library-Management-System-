#include <stdio.h>

struct Student {
    int id;
    char name[30];
    char department[20];
};

struct Student s[50];
int studentCount = 0;

void addStudent() {
    printf("Enter Student ID: ");
    scanf("%d", &s[studentCount].id);

    printf("Enter Name: ");
    scanf("%29s", s[studentCount].name);

    printf("Enter Department: ");
    scanf("%19s", s[studentCount].department);

    studentCount++;
    printf("Student Added Successfully!\n");
}

void displayStudents() {
    int i;

    for(i = 0; i < studentCount; i++) {
        printf("\nID: %d", s[i].id);
        printf("\nName: %s", s[i].name);
        printf("\nDepartment: %s\n", s[i].department);
    }
}

void searchStudent() {
    int id, i;

    printf("Enter Student ID: ");
    scanf("%d", &id);

    for(i = 0; i < studentCount; i++) {
        if(s[i].id == id) {
            printf("Student Found: %s\n", s[i].name);
            return;
        }
    }

    printf("Student Not Found!\n");
}