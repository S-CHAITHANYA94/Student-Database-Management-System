#include "student.h"
void stud_del_roll(SLL **ptr)
{
	int op;
	printf("enter the rollno to del\n");
	scanf(" %d",&op);
	SLL *prev,*del=*ptr;
	while(del)
	{
		if(op==del->rollno)
		{
			if(*ptr==del)
				*ptr=del->next;
			else
				prev->next=del->next;
			free(del);
   return ;
		}
		prev=del;
		del=del->next;
	}
}
void stud_del_name(SLL **ptr)
{
	char name[20];
	printf("enter the name to del\n");
	scanf(" %s",name);
	SLL *prev,*del=*ptr;
	while(del)
	{
		if(strcmp(name,del->name)==0)
		{
			if(*ptr==del)
				*ptr=del->next;
			else
				prev->next=del->next;
			free(del);
   return ;
		}
		prev=del;
		del=del->next;
	}
}
void delall(SLL **ptr)
{
	SLL *del=*ptr;
	while(del)
	{
		*ptr=del->next;
		free(del);
		del=*ptr;
	}
}
