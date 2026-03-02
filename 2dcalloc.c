#include<stdio.h>
#include<stdlib.h>
int main()
{
	int r,c,i,j,k;
	printf("enter the row ");
	scanf("%d",&r);
	printf("enter the column ");
	scanf("%d",&c);
	int**p=calloc(r,sizeof(int*));
	for(i=0;i<r;i++)
		p[i]=calloc(c,sizeof(int));
	for(j=0;j<r;j++)
	{
		for(k=0;k<c;k++)
			scanf("%d",&p[j][k]);
	}
	for(j=0;j<r;j++)
	{
		for(k=0;k<c;k++)
			printf("%d ",p[j][k]);
		printf("\n");
	}
}
