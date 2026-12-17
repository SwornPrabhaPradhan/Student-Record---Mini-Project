#include "student.h"
void stud_del(void)
{
    char choice, name[50];
    int roll;
    Node *temp, *prev;

    read_line("R/r : Delete using Roll Number\nN/n : Delete using Name\nEnter Your Choice: ",
              &choice, 2);
    choice = (char)toupper((unsigned char)choice);

    if (choice == 'R') {
        roll = read_int("Enter roll number: ");
    } else if (choice == 'N') {
        int found = 0;
        read_line("Enter student name: ", name, sizeof(name));
        printf("\nMatching records:\n");
        printf("Roll No\tName\t\tPercentage\n");

        for (temp = head; temp != NULL; temp = temp->next) {
            if (strcmp(temp->data.name, name) == 0) {
                printf("%d\t%s\t\t%.2f\n", temp->data.roll,
                       temp->data.name, temp->data.percentage);
                found = 1;
            }
        }

        if (!found) {
            printf("No matching record found.\n");
            return;
        }
        roll = read_int("Enter roll number to delete: ");
    } else {
        printf("Invalid choice.\n");
        return;
    }

    temp = head;
    prev = NULL;

    while (temp != NULL && temp->data.roll != roll) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Record not found.\n");
        return;
    }

    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    printf("Record deleted successfully.\n");
}
