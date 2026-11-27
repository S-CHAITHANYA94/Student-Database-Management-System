#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
typedef struct student
{
	int rollno;
	char name[50];
	float percentage;
	struct student *next;
}SLL;
void addnew(SLL **);
void show_list(SLL *);
void save_file(SLL *);
void stud_del_roll(SLL **);
void stud_del_name(SLL **);
void stud_mod(SLL *);
void delall(SLL **);
void reverselinks(SLL **);
void stud_sort_name(SLL *);
void stud_sort_percentage(SLL *);
void stud_mod_roll(SLL *);
void stud_mod_name(SLL *);
void stud_mod_per(SLL *);
int count_node(SLL *);
