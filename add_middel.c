#include<stdio.h>
#include<stdlib.h>
struct st
{
	int roll;
	char s[20];
	struct st*next;
};
void add_middle(void);
void print(void);
struct st*hptr=0;
int main()
{
	char op;
	do
	{
		add_middle();
		printf("enter the detail again\n");
		scanf(" %c",&op);
	}while(op=='y');
	print();
}
void add_middle(void)
{
	struct st*temp=(struct st*)malloc(sizeof(struct st));
	printf("enter the detalis\n");
	scanf("%d %s",&temp->roll,temp->s);
	if((hptr==0)||(temp->roll<hptr->roll))
	{
		temp->next=hptr;
		hptr=temp;
	}
	else
	{
		struct st*last=hptr;
		while((last->next!=0)&&(last->next->roll<temp->roll))
			last=last->next;
		temp->next=last->next;
		last->next=temp;
	}
}
void print(void)
{
	struct st*ptr=hptr;
	while(ptr!=0)
	{
		printf("%d %s\n",ptr->roll,ptr->s);
		ptr=ptr->next;
	}
}


                
