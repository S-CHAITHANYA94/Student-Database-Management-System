#include "student.h"
void save_file(SLL *ptr)
{
	FILE *fp;
	fp=fopen("student.dat","a+");
	while(ptr)
	{
		fprintf(fp,"%d %s %f\n",ptr->rollno,ptr->name,ptr->percentage);
		ptr=ptr->next;
	}
	fclose(fp);
	printf("DATA succesfully saved !\ns");
}
