#include<stdio.h>
struct student
{
	int roll;
	char name;
	float mark;
};
int main()
{
	struct student v;
	//scanf("%d %c %f",&v.roll,&v.name,&v.mark);
	scanf("%d %c %f",&(&v)->roll,&(&v)->name,&(&v)->mark);
	printf("print the struct\n"); 
	printf("%d %c %g\n",v.roll,v.name,v.mark);
	printf("%d %c %g\n",(&v)->roll,(&v)->name,(&v)->mark);
}
