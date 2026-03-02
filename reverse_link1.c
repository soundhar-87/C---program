#include<stdio.h>
#include<stdlib.h>
struct std
{
	int roll;
	char s[10];
	float f;
	struct std *next;
};
void add_begin(struct std**);
void print(struct std*);
int count(struct std*);
void reverse(struct std**);
int main()
{
struct std*hptr=0;
	char op;
	do
	{
		add_begin(&hptr);
		printf("Do you want to enter the datails again enter 'y' or 'n'\n");
	scanf(" %c",&op);	
	}while(op=='y');
        reverse(&hptr);
	print(hptr);
}
void add_begin(struct std**ptr)
{
	struct std*temp=(struct std*)malloc(sizeof(struct std));
	printf("Enter the student details\n");
	scanf("%d %s %f",&temp->roll,temp->s,&temp->f);
	temp->next=*ptr;
	*ptr=temp;
}
int count(struct std*ptr)
{
	int c=0;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->next;
	}
	return c;
}
void reverse(struct std**ptr)
{
	struct std*temp=*ptr;
	int i,c=count(*ptr);
	struct std**p=(struct std**)malloc(c*sizeof(struct std*));
	for(i=0;i<c;i++)
	{
		p[i]=temp;
		temp=temp->next;
	}
	p[0]->next=0;
	for(i=1;i<c;i++)
	{
		p[i]->next=p[i-1];
	}
	*ptr=p[c-1];
}
void print(struct std*ptr)
{
	while(ptr!=0)
	{
	printf("%d %s %g\n",ptr->roll,ptr->s,ptr->f);
	ptr=ptr->next;
	}
}
