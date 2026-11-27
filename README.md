# Student Record Management System

## Project Overview

The Student Record Management System is a menu-driven application developed using C programming and a Singly Linked List (SLL).

This project manages student records through dynamic memory allocation and provides various operations such as insertion, deletion, modification, searching, sorting, displaying and reversing student records.

The application also supports file handling to store and retrieve student records for future use.

## Technologies & Concepts Used

- Programming Language: C
- Data Structure: Singly Linked List (SLL)
- Structures and Pointers
- Dynamic Memory Allocation (malloc and free)
- File Handling
- Modular Programming
- Makefile
- Searching and Sorting

## Features

### 1. Add Student Record
- Dynamically creates a new student node.
- Automatically assigns a unique roll number.
- Accepts student name and percentage.

### 2. Delete Student Record
- Delete records using roll number.
- Delete records using student name.
- Handles duplicate student names.

### 3. Display Student Records
- Displays all student records in tabular format.
- Shows roll number, name and percentage.

### 4. Modify Student Record
- Search records using roll number, name or percentage.
- Update student details.

### 5. Search Student Records
- Supports searching through student details.

### 6. Save and Load Records
- Saves student records into `student.dat`.
- Loads previously saved records when the application starts.
- Maintains records between program executions.

### 7. Sort Student Records
- Sort records alphabetically by student name.
- Sort records by percentage in descending order.

### 8. Reverse Linked List
- Reverses the singly linked list by changing node pointers.
- Does not create additional nodes.

### 9. Delete All Records
- Deletes all student nodes.
- Releases dynamically allocated memory.
- Resets the head pointer to NULL.

### 10. Exit Options
- Save and exit.
- Exit without saving.

## Project Structure

The project is organized into separate source files and a header file for modular programming.

Example structure:

```text
Student-Record-Management-System/
│
├── stud_main.c
├── stud_add.c
├── stud_del.c
├── stud_show.c
├── stud_mod.c
├── stud_save.c
├── student.h
├── Makefile
└── README.md
```

*Note: Replace these example filenames with your actual project filenames.*

## Compilation

This project uses a Makefile to compile the source files.

Run the following command:

```bash
make
```

## Execution

After successful compilation, execute the application using:

```bash
./student
```

## File Handling

Student records are stored in a file named:

```text
student.dat
```

The application loads the saved records during startup and allows users to save updated records.

## Memory Management

- Uses `malloc()` for dynamic node creation.
- Uses `free()` to release deleted nodes.
- Releases allocated memory before program termination.
- Uses pointers to maintain linked-list connections.

## Learning Outcomes

- Understanding Singly Linked List operations.
- Working with structures and pointers.
- Implementing Dynamic Memory Allocation.
- Performing insertion, deletion and modification.
- Implementing searching and sorting techniques.
- Understanding file handling in C.
- Developing modular C applications using Makefile.
- Managing memory efficiently.

## Project Details

**Project:** Student Record Management System

**Domain:** C Programming and Data Structures

**Data Structure:** Singly Linked List

**Build Tool:** Makefile

**Executable:** student
