#include "student.h"
void addnew(SLL **ptr)
{
	int num=1;
	SLL *new=malloc(sizeof(SLL));
	SLL *t=*ptr;
	while(t!=0 && t->rollno==num)
	{
		t=t->next;
		num++;
	}
	new->rollno=num;
	printf("enter the name marks\n");
	scanf("%s%f",new->name,&new->percentage);
	if(new->percentage <0 || new->percentage>100)
	{
		printf("You entered percentage is out the range.so,the record is not created\n");
		return;
	}
	if(*ptr==0 || new->rollno < (*ptr)->rollno)
	{
		new->next=*ptr;
		*ptr=new;
	}
	else
	{
		SLL *pos=*ptr;
		while((pos->next!=0) && (new->rollno > pos->next->rollno))
			pos=pos->next;
		new->next=pos->next;
		pos->next=new;
	}
}
