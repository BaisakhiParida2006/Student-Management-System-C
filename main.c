#include <stdio.h>
#include <stdlib.h>

struct Student {
    int roll;
    char name[50];
};

int main() {
    struct Student s;
    int choice;

    while (1) {
        printf("\n1. Add Student\n");
        printf("2. View Students\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            FILE *fp = fopen("students.txt", "a");
            if (fp == NULL) {
                printf("Error opening file!\n");
                return 1;
            }

            printf("Enter Roll Number: ");
            scanf("%d", &s.roll);

            printf("Enter Name: ");
            scanf("%s", s.name);

            fprintf(fp, "%d %s\n", s.roll, s.name);
            fclose(fp);

            printf("Student Added Successfully!\n");
        }

        else if (choice == 2) {
            FILE *fp = fopen("students.txt", "r");
            if (fp == NULL) {
                printf("No records found!\n");
                continue;
            }

            printf("\nStudent Records:\n");
            while (fscanf(fp, "%d %s", &s.roll, s.name) != EOF) {
                printf("Roll: %d | Name: %s\n", s.roll, s.name);
            }

            fclose(fp);
        }

        else if (choice == 3) {
            printf("Exiting...\n");
            break;
        }

        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}