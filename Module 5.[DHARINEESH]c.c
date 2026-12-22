#include <stdio.h>

void saveReport() {
    FILE *fp;

    fp = fopen("library.txt", "w");

    if(fp == NULL) {
        printf("File Error!\n");
        return;
    }

    fprintf(fp, "College Library Management System\n");
    fprintf(fp, "Library Report Generated\n");

    fclose(fp);

    printf("Report Saved Successfully!\n");
}

void readReport() {
    FILE *fp;
    char line[100];

    fp = fopen("library.txt", "r");

    if(fp == NULL) {
        printf("File Not Found!\n");
        return;
    }

    while(fgets(line, sizeof(line), fp)) {
        printf("%s", line);
    }

    fclose(fp);
}