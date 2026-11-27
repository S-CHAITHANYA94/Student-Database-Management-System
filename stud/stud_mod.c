#include "student.h"
void stud_mod_roll(SLL *ptr)
{
	if(ptr==0)
	{
		printf("\nNO records found\n");
		return;
	}
	int num;
	printf("\nenter the rollno to modify the data\n");
	scanf("%d",&num);
	SLL *mod=ptr;
	while(mod)
	{
		if(num==mod->rollno)
		{
			printf("enter the roll no to be changed from %d to : ",num);
			scanf("%d",&mod->rollno);
			printf("\n\nUPDATED SUCCESSFULLY\n\n");
			return;
		}
	mod=mod->next;
	}
	printf("NO rollno is matched\n");
}
void stud_mod_name(SLL *ptr)
{
	if(ptr==0)
	{
		printf("\nNO records found\n");
		return;
	}
	char name[20],modifyname[20];
	printf("\nenter the name to modify the data\n");
	scanf("%s",name);
	SLL *mod=ptr;
	while(mod)
	{
		if(strcmp(name,mod->name)==0)
		{
			printf("enter name to be changed from %s to : ",name);
			scanf("%s",modifyname);
			strcpy(mod->name,modifyname);
			printf("\n\nUPDATED SUCCESSFULLY\n\n");
			return;
		}
	mod=mod->next;
	}
	printf("NO name is matched\n");
}
void stud_mod_per(SLL *ptr)
{

	if(ptr==0)
	{
		printf("\nNO records found\n");
		return;
	}
	float per;
	printf("\nenter the percentage to modify the data\n");
	scanf("%f",&per);
	SLL *mod=ptr;
	while(mod)
	{
		if(per==mod->percentage)
		{
			printf("enter name and percentage to modify from %f to : ",mod->percentage);
			scanf("%f",&mod->percentage);
			printf("\n\nUPDATED SUCCESSFULLY\n\n");
			return;
		}
	mod=mod->next;
	}
	printf("NO rollno is matched\n");
}
