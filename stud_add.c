#include "student.h"
void stud_add(void)
{
    Node *newnode, *temp;
    int roll = 1;

    /* Find the smallest available positive roll number. */
    while (1) {
        int found = 0;
        for (temp = head; temp != NULL; temp = temp->next) {
            if (temp->data.roll == roll) {
                found = 1;
                break;
            }
        }
        if (!found)
            break;
        roll++;
    }

    newnode = (Node *)malloc(sizeof(Node));
    if (newnode == NULL) {
        printf("Memory allocation failed.\n");
        return;
    }

    newnode->data.roll = roll;
    read_line("Enter student name: ", newnode->data.name,
              sizeof(newnode->data.name));
    newnode->data.percentage = read_float("Enter percentage: ");
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
    } else {
        temp = head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newnode;
    }

    printf("Record added successfully. Roll number: %d\n", roll);
}
