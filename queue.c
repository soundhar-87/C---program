#include<stdio.h>
#define max 3
void enqueue(void);
void dequeue(void);
void display(void);
int a[max];
int read=0,front=0;
int main()
{
	int op;
	while(1)
	{
		printf("press 1)enqueue 2)dequeue 3)display 4)exit\n");
		scanf("%d",&op);
		switch(op)
		{
			case 1:enqueue();break;
			case 2:dequeue();break;
			case 3:display();break;
			default:return 0;
		}
	}
}
void enqueue(void)
{
	if(read==max)
	{
		printf("stack is overflow\n");
		return;
	}
	int ele;
	printf("enter the element\n");
	scanf("%d",&ele);
	a[read++]=ele;
}
void dequeue(void)
{
	if(front==read)
	{
		printf(" No Element");
		return;
	}
	a[front++]=0;
}
void display(void)
{
	int i;
	for(i=0;i<read;i++)
		printf("%d ",a[i]);
	printf("\n");
}
