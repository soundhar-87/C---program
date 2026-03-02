#include<stdio.h>
#include<stdlib.h>
struct st
{
	struct st*pre;
	int roll;
	char s[20];
	struct st*next;
};
void add_begin(struct st**);
void add_end(struct st**);
void add_middle(struct st**);
void reverse_link(struct st**);
void print(struct st*);
int main()
{
	struct st*hptr=0;
	char op;
	do
	{
		//add_end(&hptr);
		//add_begin(&hptr);
		add_middle(&hptr);
		printf("enter the details again\n");
		scanf(" %c",&op);
	}while(op=='y');
	print(hptr);
	reverse_link(&hptr);
	print(hptr);
}
void add_begin(struct st**ptr)
{
	struct st*temp=(struct st*)malloc(sizeof(struct st));
	printf("enter the details\n");
	scanf("%d%s",&temp->roll,temp->s);
	temp->pre=0;
	temp->next=*ptr;
	if(*ptr!=0)
		(*ptr)->pre=temp;
	*ptr=temp;
}
void add_end(struct st**ptr)
{
	struct st*temp=(struct st*)malloc(sizeof(struct st));
	printf("enter the details\n");
	scanf("%d%s",&temp->roll,temp->s);
	if(*ptr==0)
	{
		temp->pre=0;
		temp->next=*ptr;
		*ptr=temp;
	}
	else
	{
		struct st*last=*ptr;
		while(last->next!=0)
			last=last->next;
		temp->next=last->next;
		last->next=temp;
		temp->pre=last;
	}
}
void add_middle(struct st**ptr)
{
	struct st*temp=(struct st*)malloc(sizeof(struct st));
	printf("enter the details\n");
	scanf("%d%s",&temp->roll,temp->s);
	if((*ptr==0)||(temp->roll<(*ptr)->roll))
	{
		temp->next=*ptr;
		temp->pre=0;
		if(*ptr!=0)
			(*ptr)->pre=temp;
		*ptr=temp;
	}
	else
	{
		struct st*last=*ptr;
		while((last->next!=0)&&(temp->roll>last->next->roll))
			last=last->next;
		temp->pre=last->pre;
		temp->next=last;
		last->pre->next=temp;
		last->pre=temp;
	}
}
void reverse_link(struct st**ptr)
{
	struct st*temp;
	while(*ptr!=0)
	{
		temp=(*ptr)->pre;
		(*ptr)->pre=(*ptr)->next;
		(*ptr)->next=temp;
		*ptr=(*ptr)->pre;
	}
	*ptr=temp->pre;
}
void print(struct st*ptr)
{
	while(ptr!=0)
	{
		printf("%d %s\n",ptr->roll,ptr->s);
		ptr=ptr->next;
	}
}
