#include<stdio.h>
#include<stdlib.h>
int main()
{
	int r,c;
	printf("enter the row ");
	scanf("%d",&r);
	printf("enter the column ");
	scanf("%d",&c);
	int**p=malloc(r*sizeof(int*));
	for(int i=0;i<r;i++)
		p[i]=malloc(c*sizeof(int));
	for(int j=0;j<r;j++)
	{
		for(int k=0;k<c;k++)
			scanf("%d",&p[j][k]);
	}
	for(int j=0;j<r;j++)
	{
		for(int k=0;k<c;k++)
			printf("%d ",p[j][k]);
		printf("\n");
	}
}
