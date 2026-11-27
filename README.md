# Student Record Management System

## Project Overview

The Student Record Management System is a menu-driven application developed using C programming and a Singly Linked List (SLL).

This project manages student records using Dynamic Memory Allocation and provides operations such as insertion, deletion, modification, searching, sorting, displaying and reversing student records.

File handling is implemented to store and retrieve student records for future use.

## Technologies & Concepts Used

- Programming Language: C
- Data Structure: Singly Linked List (SLL)
- Structures and Pointers
- Dynamic Memory Allocation
- File Handling
- Modular Programming
- Makefile
- Searching and Sorting

## Features

### 1. Add Student Record
- Insert new student records dynamically.
- Automatically assign a unique roll number.
- Store student name and percentage.

### 2. Delete Student Record
- Delete student records using roll number.
- Delete student records using student name.
- Handle duplicate student names.

### 3. Display Student Records
- Display all student records.
- Display roll number, name and percentage in a structured format.

### 4. Modify Student Record
- Search student records using available details.
- Update student information.

### 5. Search Student Records
- Search records based on student details.

### 6. File Handling
- Save student records into a file.
- Load previously saved records when the application starts.
- Maintain records between program executions.

### 7. Sort Student Records
- Sort student records alphabetically by name.
- Sort student records by percentage in descending order.

### 8. Reverse Linked List
- Reverse the Singly Linked List by changing node links.
- Perform reversal using pointer manipulation.
- Reverse the existing list without creating additional nodes.

### 9. Delete All Records
- Delete all student records.
- Release dynamically allocated memory.
- Reset the head pointer to NULL.

### 10. Exit Options
- Save and exit.
- Exit without saving.

## Project Structure

```text
Student-Record-Management-System/
│
├── stud_main.c
├── stud_add.c
├── stud_del.c
├── stud_show.c
├── stud_mod.c
├── stud_search.c
├── stud_save.c
├── stud_sort.c
├── stud_reverselinks.c
├── stud_deleteall.c
│
├── student.h
├── Makefile
├── README.md
└── student.dat
```

*Note: The above structure is an example. Replace filenames with the actual filenames used in your project.*

## Compilation

This project uses Makefile for compilation.

```bash
make
```

## Execution

After successful compilation, run the executable:

```bash
./student
```

## File Handling

Student records are stored in a file named `student.dat`.

- Loads existing student records during application startup.
- Saves updated records for future use.
- Maintains student information across multiple executions.

## Memory Management

- Uses `malloc()` for dynamic node creation.
- Uses `free()` to release deleted nodes.
- Releases allocated memory when deleting all records.
- Uses pointers to manage linked-list connections.

## Learning Outcomes

- Understanding Singly Linked List operations.
- Working with structures and pointers.
- Implementing Dynamic Memory Allocation.
- Performing insertion, deletion and modification.
- Implementing searching and sorting techniques.
- Reversing linked lists using pointer manipulation.
- Understanding file handling in C.
- Developing modular applications using Makefile.
- Managing dynamically allocated memory efficiently.

## Project Details

| Category | Details |
|---|---|
| Project Name | Student Record Management System |
| Programming Language | C |
| Data Structure | Singly Linked List |
| Build Tool | Makefile |
| Executable Name | student |
