#include<stdio.h>
void function(int*,int);
int main()
{
	int a[]={10,20,30,40,50};
	int n=sizeof a/sizeof a[0];
	int *p=a;
	function(a,n);
	printf("\n");
	for(int i=0;i<n;i++)
		printf("%d ",p[i]);
	printf("\n");
}
void function(int*p,int n)
{
	int i;
	for(i=0;i<n;i++)
		printf("%d ",p[i]);
	for(i=0;i<n;i++)
		p[i]=p[i]+5;
}

