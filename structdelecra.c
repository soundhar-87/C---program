#include<stdio.h>
struct strudent
{
	int roll;
	char name;
	float mark;
};
int main()
{
	struct strudent v={10,'v',77.9};
	printf("%d %c %g\n",v.roll,v.name,v.mark);
	printf("%d %c %g\n",(&v)->roll,(&v)->name,(&v)->mark);
}
