#include "student.h"
int main()
{
	SLL *headptr=0;
	char op,op2;
	int c;
	while(1)
	{
		printf("\n******** STUDENT RECORD MENU ********\n");
		printf("a/A : Add new record\n");
		printf("d/D : Delete a record\n");
		printf("s/S : Show the list\n");
		printf("m/M : Modify a record\n");
		printf("v/V : Save records\n");
		printf("e/E : Exit\n");
		printf("t/T : Sort the list\n");
		printf("l/L : Delete all the records\n");
		printf("r/R : Reverse the list\n");
		printf("\nEnter your choice:\n\n");
		scanf(" %c",&op);
		if(op>='A' && op<='Z')
			op=op+32;
		switch(op)
		{
			case 'a' : addnew(&headptr);break;
			case 'd' : printf("enter R/r to del based on Rollno or N/n to del based on name\n");
				   scanf(" %c",&op2);
				   if(op2>='A' && op2<='Z')
					   op2=op2+32;
				   switch(op2)
				   {
					   case 'r' : stud_del_roll(&headptr);break;
					   case 'n' : stud_del_name(&headptr);break;
					   default  : printf("invalid choice\n");
				   }
				   break;
			case 'm' : printf("\n\nR/r : Search by roll number N/n : Search by name P/p : Search by percentage\n");
				   scanf(" %c",&op2);
				   if(op2>='A' && op2<='Z')
					   op2=op2+32;
				   switch(op2)
				   {
					   case 'r' : stud_mod_roll(headptr);break;
					   case 'n' : stud_mod_name(headptr);break;
					   case 'p' : stud_mod_per(headptr);break;
					   default  : printf("invalid choice\n");
				   }	
				   break;
			case 's' : show_list(headptr);break;
			case 'v' : save_file(headptr);break;
			case 't' : printf("enter N/n to sort based on name or P/p to sort based on percentage\n");
				   scanf(" %c",&op2);
				   if(op2>='A' && op2<='Z')
					   op2=op2+32;
				   switch(op2)
				   {
					   case 'p' : stud_sort_percentage(headptr);break;
					   case 'n' : stud_sort_name(headptr);break;
					   default  : printf("invalid choice\n");
				   }
				   break;
			case 'l' : delall(&headptr);break;
			case 'r' : reverselinks(&headptr);break;
			case 'e' : exit(0);
			default  : printf("Invalid choice\n");
		}
	}
}
