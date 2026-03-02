#include<stdio.h>
int main()
{
	int num,i,j;
	char ch;
	printf("Enter the number ");
	scanf("%d",&num);
	ch='A';
	for(i=0;i<=num;i++)
	{
		for(j=-num;j<=num;j++)
		{
			if((j>-i)&&(j<i))
				printf("  ");
			else if(j<0)
				printf("%c ",ch++);
			else if(j==0)
				printf("%c ",ch);
			else if(j>0)
				printf("%c ",--ch);
		}
		printf("\n");
	}
}

