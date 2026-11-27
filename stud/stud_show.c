#include "student.h"
void show_list(SLL *ptr)
{
	if(ptr==0){
		printf("NO Records found\n");
		return;
	}
	printf(" ________________________________ \n");
	printf("| ROLLno | Name      | Percentage|\n");
	printf("|________________________________|\n");
	while(ptr){
		printf("| %d       %s        %f\n",ptr->rollno,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}
	printf("|________________________________|\n");
}

