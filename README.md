# Student-Record---Mini-Project
Student Record Management System is a C-based mini project that manages student details using a Single Linked List. It allows users to add, delete, display, modify, and sort records. File handling is used to save and retrieve data, while a Makefile combines multiple C source files into a single executable.

STUDENT RECORD MANAGEMENT SYSTEM

Files:
- main.c       : Menu and program control
- student.h    : Structure definitions and function declarations
- stud_add.c   : Add student records
- stud_del.c   : Delete student records
- stud_show.c  : Display student records
- stud_mod.c   : Modify student details
- stud_save.c  : Save and load records using student.dat
- stud_sort.c  : Sort records by name or percentage
- Makefile     : Compile all source files

Build:
    make

Run:
    ./student

Remove generated object files and executable:
    make clean

The data file student.dat is created in the current working directory
when records are saved. Records are loaded automatically at startup.

