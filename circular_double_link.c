#include<stdio.h>
#include<stdlib.h>
typedef struct st
{
	int roll;
	char s[20];
	struct st*pre;
	struct st*next;
}st;
void add_begin(st**);
void add_end(st**);
void print(st*);
int main()
{
	st*hptr=0;
	char op;
	do
	{
		add_begin(&hptr);
		//add_end(hptr);
		printf("Enter the details again enter y or n\n");
		scanf(" %c",&op);
	}while(op=='y');
	print(hptr);
}
void add_begin(st**ptr)
{
	st*temp=(st*)malloc(sizeof(st));
	printf("Enter the details\n");
	scanf("%d%s",&temp->roll,temp->s);
	if(*ptr==0)
	{
		temp->next=temp;
		*ptr=temp;
	}
	else
	{
		st*last=(*ptr)->next;
		temp->next=*ptr;
		temp->pre=last->pre;
		(*ptr)->pre=temp;
		last->next=temp;
		*ptr=temp;
	}
}
void print(st*ptr)
{
	st*temp=ptr;
	do
	{
		printf("%d %s\n",ptr->roll,ptr->s);
		ptr=ptr->next;
	}while(temp!=ptr);
}
