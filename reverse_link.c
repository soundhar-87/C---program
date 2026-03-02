
#include<stdio.h>
#include<stdlib.h>
struct std
{
	int roll;
	char s[10];
	float f;
	struct std *next;
};
void add_begin(void);
int count();
void reverse(void);
void print(void);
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
        reverse();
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
int count(void)
{
	int c;
	struct std*ptr=hptr;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->next;
	}
	return c;
}
void reverse(void)
{
	int i,c=count();
	printf("%d\n",c);
	struct std**ptr=&hptr;
	struct std*temp=*ptr;
	struct std**p=(struct std**)malloc(c*sizeof(struct std*));
	for(i=0;i<c;i++)
	{
		p[i]=temp;
		temp=temp->next;
	}
	p[0]->next=0;
	for(i=1;i<c;i++)
		p[i]->next=p[i-1];
	*ptr=p[c-1];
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
