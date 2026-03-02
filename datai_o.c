#include<stdio.h>
#include<stdlib.h>
void add_begin(void);
void print(void);
struct std
{
	int roll;
	char s[10];
	float f;
	struct std *next;
};
struct std*hptr=0;
int main()
{
	char op;
	do
	{
		add_begin();
		printf("Do you want to enter the datails again enter 'y' or 'n'\n");
	scanf(" %c",&op);	
	}while(op=='y');

	print();
}
void add_begin(void)
{
	struct std*temp=(struct std*)malloc(sizeof(struct std));
	printf("Enter the student details\n");
	scanf("%d %s %f",&temp->roll,temp->s,&temp->f);
	temp->next=hptr;
	hptr=temp;
}
void print(void)
{
	struct std*ptr=hptr;
	while(ptr!=0)
	{
	printf("%d %s %g\n",ptr->roll,ptr->s,ptr->f);
	ptr=ptr->next;
	}
}
