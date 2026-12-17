#include "student.h"
void stud_save(void)
{
    FILE *fp;
    Node *temp;
    int count = 0;

    fp = fopen("student.dat", "wb");
    if (fp == NULL) {
        printf("Unable to open student.dat for saving.\n");
        return;
    }

    for (temp = head; temp != NULL; temp = temp->next)
        count++;

    fwrite(&count, sizeof(int), 1, fp);

    for (temp = head; temp != NULL; temp = temp->next)
        fwrite(&temp->data, sizeof(Student), 1, fp);

    fclose(fp);
    printf("Records saved successfully.\n");
}

void stud_load(void)
{
    FILE *fp;
    int count, i;

    fp = fopen("student.dat", "rb");
    if (fp == NULL)
        return; /* First run: the file may not exist yet. */

    if (fread(&count, sizeof(int), 1, fp) != 1) {
        fclose(fp);
        return;
    }

    for (i = 0; i < count; i++) {
        Student data;
        Node *newnode = (Node *)malloc(sizeof(Node));

        if (newnode == NULL)
            break;

        if (fread(&data, sizeof(Student), 1, fp) != 1) {
            free(newnode);
            break;
        }

        newnode->data = data;
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        } else {
            Node *temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newnode;
        }
    }

    fclose(fp);
}
