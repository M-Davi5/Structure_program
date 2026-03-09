/*
Name:Davis Macharia
Reg_no:BCS-03-0005/2026
Description:A structure program
*/

#include <stdio.h>
#include<string.h>

struct employee{
	char name[20];
	float salary;
	int employee_id;
	
}employee1;

int main(){
	strcpy(employee1.name,"Gabriel Batistuta");
	employee1.salary=500456.1;
	employee1.employee_id=223789;
	
	printf("Name:%s\n",employee1.name);
    printf("Salary:%.2f\n",employee1.salary);
    printf("Employee_id:%d\n",employee1.employee_id);
    
    return 0;
}