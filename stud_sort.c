#include "student.h"
void stud_sort_name(SLL *ptr)
{
	if(ptr==0)
	{
		printf("no records found\n");
		return;
	}
	SLL *p1=ptr,*p2,t;
	int i,j,c=count_node(ptr);
	for(i=0;i<c-1;i++)
	{
		p2=p1->next;
		for(j=0;j<c-1-i;j++)
		{
			if(strcmp(p1->name,p2->name)>0)
			{
				t.rollno=p1->rollno;
				strcpy(t.name,p1->name);
				t.percentage=p1->percentage;

				p1->rollno=p2->rollno;
				strcpy(p1->name,p2->name);
				p1->percentage=p2->percentage;

				p2->rollno=t.rollno;
				strcpy(p2->name,t.name);
				p2->percentage=t.percentage;
			}
			p2=p2->next;
		}
		p1=p1->next;
	}
}
void stud_sort_percentage(SLL *ptr)
{
	if(ptr==0)
	{
		printf("no records found\n");
		return;
	}
	SLL *p1=ptr,*p2,t;
	int i,j,c=count_node(ptr);
	for(i=0;i<c-1;i++)
	{
		p2=p1->next;
		for(j=0;j<c-1-i;j++)
		{
			if(p1->percentage > p2->percentage)
			{
				t.rollno=p1->rollno;
				strcpy(t.name,p1->name);
				t.percentage=p1->percentage;

				p1->rollno=p2->rollno;
				strcpy(p1->name,p2->name);
				p1->percentage=p2->percentage;

				p2->rollno=t.rollno;
				strcpy(p2->name,t.name);
				p2->percentage=t.percentage;
			}
			p2=p2->next;
		}
		p1=p1->next;
	}

}
int count_node(SLL *ptr)
{
	int c=0;
	while(ptr)
	{
		c++;
		ptr=ptr->next;
	}
	return c;
}
