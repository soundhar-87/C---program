#include<stdio.h>
#include<stdlib.h>
int main()
{
	int *p=calloc(4*1,1);
	printf("%p\n",p);
	printf("%d\n",*p);
	/*int *q=malloc(4);
	printf("%p\n",q);
	printf("%d\n",*q);*/

}
