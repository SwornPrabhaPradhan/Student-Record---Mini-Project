#include "student.h"
void stud_mod(void)
{
    char search_choice, field_choice, name[50];
    int roll, found = 0;
    float percentage;
    Node *temp, *selected = NULL;

    read_line("R/r : Search by Roll Number\nN/n : Search by Name\nP/p : Search by Percentage\nEnter Your Choice: ",
              &search_choice, 2);
    search_choice = (char)toupper((unsigned char)search_choice);

    if (search_choice == 'R') {
        roll = read_int("Enter roll number: ");
        for (temp = head; temp != NULL; temp = temp->next) {
            if (temp->data.roll == roll) {
                selected = temp;
                break;
            }
        }
    } else if (search_choice == 'N' || search_choice == 'P') {
        if (search_choice == 'N')
            read_line("Enter name: ", name, sizeof(name));
        else
            percentage = read_float("Enter percentage: ");

        printf("\nMatching records:\n");
        printf("Roll No\tName\t\tPercentage\n");

        for (temp = head; temp != NULL; temp = temp->next) {
            int match = (search_choice == 'N')
                        ? (strcmp(temp->data.name, name) == 0)
                        : (temp->data.percentage == percentage);

            if (match) {
                printf("%d\t%s\t\t%.2f\n", temp->data.roll,
                       temp->data.name, temp->data.percentage);
                found++;
            }
        }

        if (found == 0) {
            printf("No matching record found.\n");
            return;
        }

        roll = read_int("Enter roll number to modify: ");
        for (temp = head; temp != NULL; temp = temp->next) {
            if (temp->data.roll == roll) {
                selected = temp;
                break;
            }
        }
    } else {
        printf("Invalid choice.\n");
        return;
    }

    if (selected == NULL) {
        printf("Record not found.\n");
        return;
    }

    read_line("N/n : Modify Name\nP/p : Modify Percentage\nEnter Your Choice: ",
              &field_choice, 2);
    field_choice = (char)toupper((unsigned char)field_choice);

    if (field_choice == 'N') {
        read_line("Enter new name: ", selected->data.name,
                  sizeof(selected->data.name));
    } else if (field_choice == 'P') {
        selected->data.percentage = read_float("Enter new percentage: ");
    } else {
        printf("Invalid choice.\n");
        return;
    }

    printf("Record modified successfully.\n");
}
