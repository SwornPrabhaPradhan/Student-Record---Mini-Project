#include "student.h"
void stud_sort(void)
{
    char choice;
    Node *i, *j;
    Student temp;

    read_line("N/n : Sort by Name\nP/p : Sort by Percentage\nEnter Your Choice: ",
              &choice, 2);
    choice = (char)toupper((unsigned char)choice);

    if (choice != 'N' && choice != 'P') {
        printf("Invalid choice.\n");
        return;
    }

    /* Bubble sort: exchange student data, not the linked-list nodes. */
    for (i = head; i != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            int swap_needed = (choice == 'N')
                ? (strcmp(i->data.name, j->data.name) > 0)
                : (i->data.percentage > j->data.percentage);

            if (swap_needed) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("Records sorted successfully.\n");
}
