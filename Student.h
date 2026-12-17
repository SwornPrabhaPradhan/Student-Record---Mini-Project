#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct Student {
    int roll;
    char name[50];
    float percentage;
} Student;

typedef struct Node {
    Student data;
    struct Node *next;
} Node;

extern Node *head;

void read_line(const char *prompt, char *buffer, int size);
int read_int(const char *prompt);
float read_float(const char *prompt);

void stud_add(void);
void stud_del(void);
void stud_show(void);
void stud_mod(void);
void stud_save(void);
void stud_load(void);
void stud_sort(void);

#endif
