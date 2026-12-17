#include "student.h"

Node *head = NULL;

/* Read a complete line, including names containing spaces. */
void read_line(const char *prompt, char *buffer, int size)
{
    int ch;
    printf("%s", prompt);

    if (fgets(buffer, size, stdin) == NULL) {
        buffer[0] = '\0';
        return;
    }

    if (strchr(buffer, '\n') == NULL) {
        while ((ch = getchar()) != '\n' && ch != EOF) {
            /* discard extra input */
        }
    } else {
        buffer[strcspn(buffer, "\n")] = '\0';
    }
}

int read_int(const char *prompt)
{
    char line[100];
    read_line(prompt, line, sizeof(line));
    return (int)strtol(line, NULL, 10);
}

float read_float(const char *prompt)
{
    char line[100];
    read_line(prompt, line, sizeof(line));
    return strtof(line, NULL);
}

int main(void)
{
    char choice;

    stud_load();

    while (1) {
        printf("\n**** STUDENT RECORD MENU ****\n");
        printf("A/a : Add New Record\n");
        printf("D/d : Delete a Record\n");
        printf("S/s : Show the List\n");
        printf("M/m : Modify a Record\n");
        printf("V/v : Save\n");
        printf("T/t : Sort the List\n");
        printf("E/e : Exit\n");

        read_line("Enter Your Choice: ", &choice, 2);
        choice = (char)toupper((unsigned char)choice);

        switch (choice) {
            case 'A': stud_add(); break;
            case 'D': stud_del(); break;
            case 'S': stud_show(); break;
            case 'M': stud_mod(); break;
            case 'V': stud_save(); break;
            case 'T': stud_sort(); break;
            case 'E': {
                char exit_choice;
                read_line("S/s : Save and Exit\nE/e : Exit Without Saving\nEnter Your Choice: ",
                          &exit_choice, 2);
                exit_choice = (char)toupper((unsigned char)exit_choice);

                if (exit_choice == 'S') {
                    stud_save();
                    while (head != NULL) {
                        Node *temp = head;
                        head = head->next;
                        free(temp);
                    }
                    return 0;
                } else if (exit_choice == 'E') {
                    while (head != NULL) {
                        Node *temp = head;
                        head = head->next;
                        free(temp);
                    }
                    return 0;
                } else {
                    printf("Invalid choice.\n");
                }
                break;
            }
            default: printf("Invalid choice. Try again.\n");
        }
    }
}
