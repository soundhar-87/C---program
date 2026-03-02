#include<stdio.h>
#include<stdlib.h>
struct st
{
	int roll;
	char s[20];
	float f;
	struct st*next;
};
void add_end(void);
void print(void);
struct st *hptr=0;
int main()
{
	char op;
	do
	{
		add_end();
		printf("enter the details again\n");
		scanf(" %c",&op);
	}while(op=='y');
	print();
}
void add_end(void)
{
	struct st*temp=(struct st*)malloc(sizeof(struct st));
	printf("enter the details\n");
	scanf("%d%s%f",&temp->roll,temp->s,&temp->f);
	if(hptr==0)
	{
		temp->next=0;
		hptr=temp;
	}
	else
	{
		struct st*last=hptr;
		while(last->next!=0)
			last=last->next;
		temp->next=last->next;
                last->next=temp;
	}
}
void print(void)
{
	printf("student detail are\n");
        struct st *ptr=hptr;
        while(ptr!=0)
        {
        printf("%d %s %g\n",ptr->roll,ptr->s,ptr->f);
        ptr=ptr->next;
        }
}

