#include "student.h"
void stud_show(void)
{
    Node *temp = head;

    if (head == NULL) {
        printf("No student records available.\n");
        return;
    }

    printf("\n---------------------------------------------\n");
    printf("%-10s %-20s %-10s\n", "Roll No", "Name", "Percentage");
    printf("---------------------------------------------\n");

    while (temp != NULL) {
        printf("%-10d %-20s %-10.2f\n",
               temp->data.roll, temp->data.name,
               temp->data.percentage);
        temp = temp->next;
    }

    printf("---------------------------------------------\n");
}
