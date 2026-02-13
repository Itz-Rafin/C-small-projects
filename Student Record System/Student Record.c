#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    float gpa;
};

void addRecord() {
    FILE *fp = fopen("students.txt", "a"); 
    struct Student s;

    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("\nEnter Roll Number: ");
    scanf("%d", &s.roll);
    printf("Enter Name: ");
    scanf(" %[^\n]s", s.name); 
    printf("Enter GPA: ");
    scanf("%f", &s.gpa);

    fprintf(fp, "%d %s %f\n", s.roll, s.name, s.gpa);
    fclose(fp);
    printf("Record saved successfully!\n");
}

void displayRecords() {
    FILE *fp = fopen("students.txt", "r");
    struct Student s;

    if (fp == NULL) {
        printf("\nNo records found. Add some first!\n");
        return;
    }

    printf("\n--- Student Records ---\n");
    printf("Roll\tName\t\tGPA\n");
    while (fscanf(fp, "%d %s %f", &s.roll, s.name, &s.gpa) != EOF) {
        printf("%d\t%-15s\t%.2f\n", s.roll, s.name, s.gpa);
    }
    fclose(fp);
}

int main() {
    int choice;
    while (1) {
        printf("\n1. Add Record\n2. Display Records\n3. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addRecord(); break;
            case 2: displayRecords(); break;
            case 3: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}
