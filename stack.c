#include<stdio.h>
#define max 3
void push(void);
void pop(void);
void display(void);
int a[max];
int top;
int main()
{
	int op;
	while(1)
	{
		printf("press 1)push 2)pop 3)display 4)exit\n");
		scanf("%d",&op);
		switch(op)
		{
			case 1:push();break;
			case 2:pop();break;
			case 3:display();break;
			default:return 0;
		}

	}
}
void push(void)
{ 
	if(top==max)
	{
		printf("stack is overflow\n");
		return;
	}
	int ele;
	printf("Enter the element\n");
	scanf("%d",&ele);
	a[top++]=ele;
}
void pop(void)
{
	if(top==0)
	{
		printf("strack is empty\n");
		return;
	}
	a[--top]=0;
}
void display(void)
{
	int i;
	for(i=0;i<max;i++)
		printf("%d ",a[i]);
	printf("\n");
}

